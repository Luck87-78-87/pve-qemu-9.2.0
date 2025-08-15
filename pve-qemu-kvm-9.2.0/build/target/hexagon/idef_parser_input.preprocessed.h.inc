# 0 "target/hexagon/idef_parser_input.h.inc"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "/usr/include/stdc-predef.h" 1 3 4
# 0 "<command-line>" 2
# 1 "target/hexagon/idef_parser_input.h.inc"
# 1 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/macros.h.inc" 1
# 2 "target/hexagon/idef_parser_input.h.inc" 2

J4_hintjumpr(in RsV) {
    {fHINTJR(RsV);}
}

J2_loop0r(in RsV, riV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = RsV); (USR.LPCFG = 0); }
}

J2_loop1r(in RsV, riV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA1 = fREAD_PC()+riV; (LC1 = RsV); }
}

J2_loop0i(riV, UiV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = UiV); (USR.LPCFG = 0); }
}

J2_loop1i(riV, UiV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA1 = fREAD_PC()+riV; (LC1 = UiV); }
}

J2_ploop1sr(in RsV, riV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = RsV); (USR.LPCFG = 1); P3 = 0;; }
}

J2_ploop1si(riV, UiV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = UiV); (USR.LPCFG = 1); P3 = 0;; }
}

J2_ploop2sr(in RsV, riV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = RsV); (USR.LPCFG = 2); P3 = 0;; }
}

J2_ploop2si(riV, UiV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = UiV); (USR.LPCFG = 2); P3 = 0;; }
}

J2_ploop3sr(in RsV, riV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = RsV); (USR.LPCFG = 3); P3 = 0;; }
}

J2_ploop3si(riV, UiV) {
    { fIMMEXT(riV); (riV = riV & ~3); SA0 = fREAD_PC()+riV; (LC0 = UiV); (USR.LPCFG = 3); P3 = 0;; }
}

L2_loadrub_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,1,u,EA,RdV); }
}

L4_loadrub_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,1,u,EA,RdV);}
}

L4_loadrub_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,1,u,EA,RdV); ReV=UiV; }
}

L2_loadrub_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,1,u,EA,RdV);}
}

L2_loadrub_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,1,u,EA,RdV);}
}

L2_loadrub_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,1,u,EA,RdV);}
}

L2_loadrub_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,1,u,EA,RdV);}
}

L2_loadrub_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<0,MuV); fLOAD(1,1,u,EA,RdV);}
}

L2_loadrb_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,1,s,EA,RdV); }
}

L4_loadrb_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,1,s,EA,RdV);}
}

L4_loadrb_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,1,s,EA,RdV); ReV=UiV; }
}

L2_loadrb_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,1,s,EA,RdV);}
}

L2_loadrb_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,1,s,EA,RdV);}
}

L2_loadrb_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,1,s,EA,RdV);}
}

L2_loadrb_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,1,s,EA,RdV);}
}

L2_loadrb_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<0,MuV); fLOAD(1,1,s,EA,RdV);}
}

L2_loadruh_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,2,u,EA,RdV); }
}

L4_loadruh_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,2,u,EA,RdV);}
}

L4_loadruh_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,2,u,EA,RdV); ReV=UiV; }
}

L2_loadruh_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,2,u,EA,RdV);}
}

L2_loadruh_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,2,u,EA,RdV);}
}

L2_loadruh_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,2,u,EA,RdV);}
}

L2_loadruh_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,2,u,EA,RdV);}
}

L2_loadruh_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); fLOAD(1,2,u,EA,RdV);}
}

L2_loadrh_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,2,s,EA,RdV); }
}

L4_loadrh_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,2,s,EA,RdV);}
}

L4_loadrh_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,2,s,EA,RdV); ReV=UiV; }
}

L2_loadrh_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,2,s,EA,RdV);}
}

L2_loadrh_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,2,s,EA,RdV);}
}

L2_loadrh_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,2,s,EA,RdV);}
}

L2_loadrh_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,2,s,EA,RdV);}
}

L2_loadrh_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); fLOAD(1,2,s,EA,RdV);}
}

L2_loadri_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,4,u,EA,RdV); }
}

L4_loadri_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,4,u,EA,RdV);}
}

L4_loadri_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,4,u,EA,RdV); ReV=UiV; }
}

L2_loadri_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,4,u,EA,RdV);}
}

L2_loadri_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,4,u,EA,RdV);}
}

L2_loadri_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,4,u,EA,RdV);}
}

L2_loadri_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,4,u,EA,RdV);}
}

L2_loadri_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<2,MuV); fLOAD(1,4,u,EA,RdV);}
}

L2_loadrd_io(RddV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fLOAD(1,8,u,EA,RddV); }
}

L4_loadrd_ur(RddV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); fLOAD(1,8,u,EA,RddV);}
}

L4_loadrd_ap(RddV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fLOAD(1,8,u,EA,RddV); ReV=UiV; }
}

L2_loadrd_pr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fLOAD(1,8,u,EA,RddV);}
}

L2_loadrd_pbr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fLOAD(1,8,u,EA,RddV);}
}

L2_loadrd_pi(RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fLOAD(1,8,u,EA,RddV);}
}

L2_loadrd_pci(RddV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fLOAD(1,8,u,EA,RddV);}
}

L2_loadrd_pcr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<3,MuV); fLOAD(1,8,u,EA,RddV);}
}

L2_loadbzw2_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } }; }
}

L4_loadbzw2_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L4_loadbzw2_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } }; ReV=UiV; }
}

L2_loadbzw2_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw2_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw2_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw2_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw2_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw4_io(RddV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } }; }
}

L4_loadbzw4_ur(RddV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L4_loadbzw4_ap(RddV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } }; ReV=UiV; }
}

L2_loadbzw4_pr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw4_pbr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw4_pi(RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw4_pci(RddV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbzw4_pcr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<2,MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,tmpV)); } };}
}

L2_loadbsw2_io(RdV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } }; }
}

L4_loadbsw2_ur(RdV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L4_loadbsw2_ap(RdV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } }; ReV=UiV; }
}

L2_loadbsw2_pr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw2_pbr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw2_pi(RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw2_pci(RdV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw2_pcr(RdV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); {size2u_t tmpV; int i; fLOAD(1,2,u,EA,tmpV); for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw4_io(RddV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } }; }
}

L4_loadbsw4_ur(RddV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L4_loadbsw4_ap(RddV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } }; ReV=UiV; }
}

L2_loadbsw4_pr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw4_pbr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw4_pi(RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw4_pci(RddV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L2_loadbsw4_pcr(RddV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<2,MuV); {size4u_t tmpV; int i; fLOAD(1,4,u,EA,tmpV); for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,tmpV)); } };}
}

L2_loadalignh_io(in RyyV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); }; }
}

L4_loadalignh_ur(in RyyV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L4_loadalignh_ap(in RyyV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); }; ReV=UiV; }
}

L2_loadalignh_pr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L2_loadalignh_pbr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L2_loadalignh_pi(in RyyV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L2_loadalignh_pci(in RyyV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L2_loadalignh_pcr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); { size8u_t tmpV; fLOAD(1,2,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>16)|(tmpV<<48); };}
}

L2_loadalignb_io(in RyyV, in RsV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); }; }
}

L4_loadalignb_ur(in RyyV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RtV << uiV)); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

L4_loadalignb_ap(in RyyV, ReV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); }; ReV=UiV; }
}

L2_loadalignb_pr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

L2_loadalignb_pbr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

L2_loadalignb_pi(in RyyV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

L2_loadalignb_pci(in RyyV, in RxV, in MuV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

L2_loadalignb_pcr(in RyyV, in RxV, in MuV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<0,MuV); { size8u_t tmpV; fLOAD(1,1,u,EA,tmpV); RyyV = (((size8u_t)RyyV)>>8)|(tmpV<<56); };}
}

S2_storerb_io(in RsV, in RtV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); }
}

S2_storerb_pi(in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); }
}

S4_storerb_ap(ReV, in RtV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); ReV=UiV; }
}

S2_storerb_pr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); }
}

S4_storerb_ur(in RuV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,1,EA,fGETBYTE(0,RtV));}
}

S2_storerb_pbr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); }
}

S2_storerb_pci(in RxV, in MuV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,1,EA,fGETBYTE(0,RtV));}
}

S2_storerb_pcr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<0,MuV); fSTORE(1,1,EA,fGETBYTE(0,RtV));}
}

S2_storerh_io(in RsV, in RtV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV)); }
}

S2_storerh_pi(in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV)); }
}

S4_storerh_ap(ReV, in RtV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,2,EA,fGETHALF(0,RtV)); ReV=UiV; }
}

S2_storerh_pr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(0,RtV)); }
}

S4_storerh_ur(in RuV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(0,RtV));}
}

S2_storerh_pbr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(0,RtV)); }
}

S2_storerh_pci(in RxV, in MuV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,2,EA,fGETHALF(0,RtV));}
}

S2_storerh_pcr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); fSTORE(1,2,EA,fGETHALF(0,RtV));}
}

S2_storerf_io(in RsV, in RtV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV)); }
}

S2_storerf_pi(in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV)); }
}

S4_storerf_ap(ReV, in RtV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,2,EA,fGETHALF(1,RtV)); ReV=UiV; }
}

S2_storerf_pr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(1,RtV)); }
}

S4_storerf_ur(in RuV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(1,RtV));}
}

S2_storerf_pbr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(1,RtV)); }
}

S2_storerf_pci(in RxV, in MuV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,2,EA,fGETHALF(1,RtV));}
}

S2_storerf_pcr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); fSTORE(1,2,EA,fGETHALF(1,RtV));}
}

S2_storeri_io(in RsV, in RtV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,4,EA,RtV); }
}

S2_storeri_pi(in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,4,EA,RtV); }
}

S4_storeri_ap(ReV, in RtV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,4,EA,RtV); ReV=UiV; }
}

S2_storeri_pr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,4,EA,RtV); }
}

S4_storeri_ur(in RuV, in RtV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,4,EA,RtV);}
}

S2_storeri_pbr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,4,EA,RtV); }
}

S2_storeri_pci(in RxV, in MuV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,4,EA,RtV);}
}

S2_storeri_pcr(in RxV, in MuV, in RtV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<2,MuV); fSTORE(1,4,EA,RtV);}
}

S2_storerd_io(in RsV, in RttV, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,8,EA,RttV); }
}

S2_storerd_pi(in RxV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,8,EA,RttV); }
}

S4_storerd_ap(ReV, in RttV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,8,EA,RttV); ReV=UiV; }
}

S2_storerd_pr(in RxV, in MuV, in RttV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,8,EA,RttV); }
}

S4_storerd_ur(in RuV, in RttV, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,8,EA,RttV);}
}

S2_storerd_pbr(in RxV, in MuV, in RttV) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,8,EA,RttV); }
}

S2_storerd_pci(in RxV, in MuV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,8,EA,RttV);}
}

S2_storerd_pcr(in RxV, in MuV, in RttV) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<3,MuV); fSTORE(1,8,EA,RttV);}
}

S2_storerinew_io(in RsV, in NtN, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); }
}

S2_storerinew_pi(in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); }
}

S4_storerinew_ap(ReV, in NtN, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); ReV=UiV; }
}

S2_storerinew_pr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); }
}

S4_storerinew_ur(in RuV, in NtN, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,4,EA,fNEWREG_ST(NtN));}
}

S2_storerinew_pbr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); }
}

S2_storerinew_pci(in RxV, in MuV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,4,EA,fNEWREG_ST(NtN));}
}

S2_storerinew_pcr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<2,MuV); fSTORE(1,4,EA,fNEWREG_ST(NtN));}
}

S2_storerbnew_io(in RsV, in NtN, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); }
}

S2_storerbnew_pi(in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); }
}

S4_storerbnew_ap(ReV, in NtN, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); ReV=UiV; }
}

S2_storerbnew_pr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); }
}

S4_storerbnew_ur(in RuV, in NtN, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));}
}

S2_storerbnew_pbr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); }
}

S2_storerbnew_pci(in RxV, in MuV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));}
}

S2_storerbnew_pcr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<0,MuV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));}
}

S2_storerhnew_io(in RsV, in NtN, siV) {
    size4u_t EA; {fIMMEXT(siV); (EA = RsV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); }
}

S2_storerhnew_pi(in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); }
}

S4_storerhnew_ap(ReV, in NtN, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); ReV=UiV; }
}

S2_storerhnew_pr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); }
}

S4_storerhnew_ur(in RuV, in NtN, uiV, UiV) {
    size4u_t EA; {fMUST_IMMEXT(UiV); (EA = UiV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));}
}

S2_storerhnew_pbr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = fbrev(RxV)); (RxV = RxV + MuV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); }
}

S2_storerhnew_pci(in RxV, in MuV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); fPM_CIRI(RxV,siV,MuV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));}
}

S2_storerhnew_pcr(in RxV, in MuV, in NtN) {
    size4u_t EA; {(EA = RxV); fPM_CIRR(RxV,fREAD_IREG(MuV)<<1,MuV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));}
}

S2_allocframe(in RxV, uiV) {
    size4u_t EA; { (EA = RxV + -8); fSTORE(1,8,EA,fFRAME_SCRAMBLE((fCAST8_8u(fREAD_LR()) << 32) | fCAST4_4u(fREAD_FP()))); (FP = EA); fFRAMECHECK(EA-uiV,EA); RxV = EA-uiV; }
}

L2_loadw_aq(RdV, in RsV) {
    size4u_t EA; { (EA = RsV); fLOAD(1,4,u,EA,RdV); }
}

L4_loadd_aq(RddV, in RsV) {
    size4u_t EA; { (EA = RsV); fLOAD(1,8,u,EA,RddV); }
}

S2_storew_rl_at_vi(in RsV, in RtV) {
    size4u_t EA; { (EA = RsV); fSTORE(1,4,EA,RtV); }
}

S4_stored_rl_at_vi(in RsV, in RttV) {
    size4u_t EA; { (EA = RsV); fSTORE(1,8,EA,RttV); }
}

S2_storew_rl_st_vi(in RsV, in RtV) {
    size4u_t EA; { (EA = RsV); fSTORE(1,4,EA,RtV); }
}

S4_stored_rl_st_vi(in RsV, in RttV) {
    size4u_t EA; { (EA = RsV); fSTORE(1,8,EA,RttV); }
}

L2_deallocframe(RddV, in RsV) {
    size4u_t EA; { size8u_t tmp; (EA = RsV); fLOAD(1,8,u,EA,tmp); RddV = fFRAME_UNSCRAMBLE(tmp); (SP = EA+8); }
}

L4_loadrub_rr(RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,1,u,EA,RdV);}
}

L2_ploadrubt_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrubt_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrubf_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrubf_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrubtnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrubfnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrubt_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrubf_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrubtnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrubfnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrubtnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrubfnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrubt_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,1,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrubf_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrubtnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrubfnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,1,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_loadrb_rr(RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,1,s,EA,RdV);}
}

L2_ploadrbt_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrbt_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrbf_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrbf_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrbtnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrbfnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrbt_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrbf_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrbtnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrbfnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrbtnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrbfnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrbt_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,1,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrbf_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrbtnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrbfnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,1,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_loadruh_rr(RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,2,u,EA,RdV);}
}

L2_ploadruht_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadruht_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadruhf_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadruhf_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadruhtnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadruhfnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadruht_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadruhf_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadruhtnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadruhfnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadruhtnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadruhfnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadruht_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,2,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadruhf_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadruhtnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadruhfnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,2,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_loadrh_rr(RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,2,s,EA,RdV);}
}

L2_ploadrht_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrht_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrhf_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrhf_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrhtnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrhfnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrht_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrhf_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrhtnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrhfnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrhtnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrhfnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrht_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,2,s,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrhf_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrhtnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrhfnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,2,s,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_loadri_rr(RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,4,u,EA,RdV);}
}

L2_ploadrit_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrit_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrif_io(in PtV, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrif_pi(in PtV, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadritnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrifnew_io(in PtN, RdV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrit_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrif_rr(in PvV, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadritnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrifnew_rr(in PvN, RdV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadritnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrifnew_pi(in PtN, RdV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrit_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,4,u,EA,RdV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrif_abs(in PtV, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadritnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrifnew_abs(in PtN, RdV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,4,u,EA,RdV); } else {LOAD_CANCEL(EA);}}
}

L4_loadrd_rr(RddV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); fLOAD(1,8,u,EA,RddV);}
}

L2_ploadrdt_io(in PtV, RddV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if((fGETBIT(0, PtV))){fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrdt_pi(in PtV, RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fGETBIT(0, PtV))){ (RxV = RxV + siV); fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrdf_io(in PtV, RddV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrdf_pi(in PtV, RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fGETBIT(0, ~PtV)){ (RxV = RxV + siV); fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrdtnew_io(in PtN, RddV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fLSBNEW(PtN)) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrdfnew_io(in PtN, RddV, in RsV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PtN))) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrdt_rr(in PvV, RddV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if((fGETBIT(0, PvV))){ fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrdf_rr(in PvV, RddV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if(fGETBIT(0, ~PvV)){ fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrdtnew_rr(in PvN, RddV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if (fLSBNEW(PvN)) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrdfnew_rr(in PvN, RddV, in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RtV << uiV)); if ((fLSBNEW(~PvN))) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L2_ploadrdtnew_pi(in PtN, RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if(fLSBNEW(PtN)){ (RxV = RxV + siV); fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L2_ploadrdfnew_pi(in PtN, RddV, in RxV, siV) {
    size4u_t EA; {(EA = RxV); if((fLSBNEW(~PtN))){ (RxV = RxV + siV); fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrdt_abs(in PtV, RddV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if((fGETBIT(0, PtV))){ fLOAD(1,8,u,EA,RddV);} else {LOAD_CANCEL(EA);}}
}

L4_ploadrdf_abs(in PtV, RddV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if(fGETBIT(0, ~PtV)){ fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrdtnew_abs(in PtN, RddV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if (fLSBNEW(PtN)) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

L4_ploadrdfnew_abs(in PtN, RddV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV);if ((fLSBNEW(~PtN))) { fLOAD(1,8,u,EA,RddV); } else {LOAD_CANCEL(EA);}}
}

S4_storerb_rr(in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,1,EA,fGETBYTE(0,RtV));}
}

S2_pstorerbt_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbt_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerbf_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbf_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerbt_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbf_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbtnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbfnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbtnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbfnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbtnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerbfnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerbt_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbf_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbtnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbfnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_storerh_rr(in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(0,RtV));}
}

S2_pstorerht_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerht_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerhf_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerhf_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerht_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhf_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhtnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhfnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhtnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhfnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerhtnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerhfnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerht_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhf_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhtnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhfnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_storerf_rr(in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(1,RtV));}
}

S2_pstorerft_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerft_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerff_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerff_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerft_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerff_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerftnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerffnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerftnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerffnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerftnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV));} else {STORE_CANCEL(EA);}}
}

S2_pstorerffnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(1,RtV));} else {STORE_CANCEL(EA);}}
}

S4_pstorerft_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerff_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerftnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerffnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(1,RtV)); } else {STORE_CANCEL(EA);}}
}

S4_storeri_rr(in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,4,EA,RtV);}
}

S2_pstorerit_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S2_pstorerit_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,4,EA,RtV);} else {STORE_CANCEL(EA);}}
}

S2_pstorerif_io(in PvV, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S2_pstorerif_pi(in PvV, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,4,EA,RtV);} else {STORE_CANCEL(EA);}}
}

S4_pstorerit_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerif_rr(in PvV, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstoreritnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerifnew_io(in PvN, in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstoreritnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerifnew_rr(in PvN, in RsV, in RuV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S2_pstoreritnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,4,EA,RtV);} else {STORE_CANCEL(EA);}}
}

S2_pstorerifnew_pi(in PvN, in RxV, in RtV, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,4,EA,RtV);} else {STORE_CANCEL(EA);}}
}

S4_pstorerit_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerif_abs(in PvV, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstoreritnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerifnew_abs(in PvN, in RtV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,RtV); } else {STORE_CANCEL(EA);}}
}

S4_storerd_rr(in RsV, in RuV, in RttV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,8,EA,RttV);}
}

S2_pstorerdt_io(in PvV, in RsV, in RttV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S2_pstorerdt_pi(in PvV, in RxV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,8,EA,RttV);} else {STORE_CANCEL(EA);}}
}

S2_pstorerdf_io(in PvV, in RsV, in RttV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S2_pstorerdf_pi(in PvV, in RxV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,8,EA,RttV);} else {STORE_CANCEL(EA);}}
}

S4_pstorerdt_rr(in PvV, in RsV, in RuV, in RttV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdf_rr(in PvV, in RsV, in RuV, in RttV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdtnew_io(in PvN, in RsV, in RttV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdfnew_io(in PvN, in RsV, in RttV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdtnew_rr(in PvN, in RsV, in RuV, in RttV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdfnew_rr(in PvN, in RsV, in RuV, in RttV, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S2_pstorerdtnew_pi(in PvN, in RxV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,8,EA,RttV);} else {STORE_CANCEL(EA);}}
}

S2_pstorerdfnew_pi(in PvN, in RxV, in RttV, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,8,EA,RttV);} else {STORE_CANCEL(EA);}}
}

S4_pstorerdt_abs(in PvV, in RttV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdf_abs(in PvV, in RttV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdtnew_abs(in PvN, in RttV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_pstorerdfnew_abs(in PvN, in RttV, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,8,EA,RttV); } else {STORE_CANCEL(EA);}}
}

S4_storerinew_rr(in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,4,EA,fNEWREG_ST(NtN));}
}

S2_pstorerinewt_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerinewt_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN));} else {STORE_CANCEL(EA);}}
}

S2_pstorerinewf_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerinewf_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN));} else {STORE_CANCEL(EA);}}
}

S4_pstorerinewt_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewf_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewtnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewfnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewtnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewfnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S2_pstorerinewtnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN));} else {STORE_CANCEL(EA);}}
}

S2_pstorerinewfnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,4,EA,fNEWREG_ST(NtN));} else {STORE_CANCEL(EA);}}
}

S4_pstorerinewt_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewf_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewtnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_pstorerinewfnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,4,EA,fNEWREG_ST(NtN)); } else {STORE_CANCEL(EA);}}
}

S4_storerbnew_rr(in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));}
}

S2_pstorerbnewt_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbnewt_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S2_pstorerbnewf_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbnewf_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewt_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewf_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewtnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewfnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewtnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewfnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerbnewtnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S2_pstorerbnewfnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewt_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewf_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewtnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerbnewfnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_storerhnew_rr(in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));}
}

S2_pstorerhnewt_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerhnewt_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fGETBIT(0, PvV))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S2_pstorerhnewf_io(in PvV, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerhnewf_pi(in PvV, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fGETBIT(0, ~PvV)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewt_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewf_rr(in PvV, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewtnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewfnew_io(in PvN, in RsV, in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewtnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewfnew_rr(in PvN, in RsV, in RuV, in NtN, uiV) {
    size4u_t EA; {(EA = RsV + (RuV << uiV)); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S2_pstorerhnewtnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if (fLSBNEW(PvN)){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S2_pstorerhnewfnew_pi(in PvN, in RxV, in NtN, siV) {
    size4u_t EA; {(EA = RxV); if ((fLSBNEW(~PvN))){ (RxV = RxV + siV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN)));} else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewt_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV); (EA = uiV); if ((fGETBIT(0, PvV))){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewf_abs(in PvV, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if (fGETBIT(0, ~PvV)){ fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewtnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ( fLSBNEW(PvN)) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

S4_pstorerhnewfnew_abs(in PvN, in NtN, uiV) {
    size4u_t EA; {fMUST_IMMEXT(uiV);(EA = uiV); if ((fLSBNEW(~PvN))) { fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); } else {STORE_CANCEL(EA);}}
}

L4_add_memopw_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp += RtV; fSTORE(1,4,EA,tmp); }
}

L4_add_memopb_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp += RtV; fSTORE(1,1,EA,tmp); }
}

L4_add_memoph_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp += RtV; fSTORE(1,2,EA,tmp); }
}

L4_sub_memopw_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp -= RtV; fSTORE(1,4,EA,tmp); }
}

L4_sub_memopb_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp -= RtV; fSTORE(1,1,EA,tmp); }
}

L4_sub_memoph_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp -= RtV; fSTORE(1,2,EA,tmp); }
}

L4_and_memopw_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp &= RtV; fSTORE(1,4,EA,tmp); }
}

L4_and_memopb_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp &= RtV; fSTORE(1,1,EA,tmp); }
}

L4_and_memoph_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp &= RtV; fSTORE(1,2,EA,tmp); }
}

L4_or_memopw_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp |= RtV; fSTORE(1,4,EA,tmp); }
}

L4_or_memopb_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp |= RtV; fSTORE(1,1,EA,tmp); }
}

L4_or_memoph_io(in RsV, in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp |= RtV; fSTORE(1,2,EA,tmp); }
}

L4_iadd_memopw_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp += UiV; fSTORE(1,4,EA,tmp); }
}

L4_iadd_memopb_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp += UiV; fSTORE(1,1,EA,tmp); }
}

L4_iadd_memoph_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp += UiV; fSTORE(1,2,EA,tmp); }
}

L4_isub_memopw_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp -= UiV; fSTORE(1,4,EA,tmp); }
}

L4_isub_memopb_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp -= UiV; fSTORE(1,1,EA,tmp); }
}

L4_isub_memoph_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp -= UiV; fSTORE(1,2,EA,tmp); }
}

L4_iand_memopw_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp &= (~(1<<UiV)); fSTORE(1,4,EA,tmp); }
}

L4_iand_memopb_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp &= (~(1<<UiV)); fSTORE(1,1,EA,tmp); }
}

L4_iand_memoph_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp &= (~(1<<UiV)); fSTORE(1,2,EA,tmp); }
}

L4_ior_memopw_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,4,s,EA,tmp); tmp |= (1<<UiV); fSTORE(1,4,EA,tmp); }
}

L4_ior_memopb_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,1,s,EA,tmp); tmp |= (1<<UiV); fSTORE(1,1,EA,tmp); }
}

L4_ior_memoph_io(in RsV, uiV, UiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = RsV + uiV); size4s_t tmp; fLOAD(1,2,s,EA,tmp); tmp |= (1<<UiV); fSTORE(1,2,EA,tmp); }
}

S4_storeirbt_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fIMMEXT(SiV); fSTORE(1,1,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirbf_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fIMMEXT(SiV); fSTORE(1,1,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirbtnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fLSBNEW(PvN)){ fIMMEXT(SiV); fSTORE(1,1,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirbfnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fLSBNEW(~PvN))){ fIMMEXT(SiV); fSTORE(1,1,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirht_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fIMMEXT(SiV); fSTORE(1,2,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirhf_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fIMMEXT(SiV); fSTORE(1,2,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirhtnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fLSBNEW(PvN)){ fIMMEXT(SiV); fSTORE(1,2,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirhfnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fLSBNEW(~PvN))){ fIMMEXT(SiV); fSTORE(1,2,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirit_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fGETBIT(0, PvV))){ fIMMEXT(SiV); fSTORE(1,4,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirif_io(in PvV, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fGETBIT(0, ~PvV)){ fIMMEXT(SiV); fSTORE(1,4,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeiritnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if (fLSBNEW(PvN)){ fIMMEXT(SiV); fSTORE(1,4,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirifnew_io(in PvN, in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); if ((fLSBNEW(~PvN))){ fIMMEXT(SiV); fSTORE(1,4,EA,SiV); } else {STORE_CANCEL(EA);}}
}

S4_storeirb_io(in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); fIMMEXT(SiV); fSTORE(1,1,EA,SiV); }
}

S4_storeirh_io(in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); fIMMEXT(SiV); fSTORE(1,2,EA,SiV); }
}

S4_storeiri_io(in RsV, uiV, SiV) {
    size4u_t EA; {(EA = RsV + uiV); fIMMEXT(SiV); fSTORE(1,4,EA,SiV); }
}

L2_loadrubgp(RdV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,1,u,EA,RdV); }
}

L2_loadrbgp(RdV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,1,s,EA,RdV); }
}

L2_loadruhgp(RdV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,2,u,EA,RdV); }
}

L2_loadrhgp(RdV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,2,s,EA,RdV); }
}

L2_loadrigp(RdV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,4,u,EA,RdV); }
}

L2_loadrdgp(RddV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fLOAD(1,8,u,EA,RddV); }
}

S2_storerbgp(in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,1,EA,fGETBYTE(0,RtV)); }
}

S2_storerhgp(in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,2,EA,fGETHALF(0,RtV)); }
}

S2_storerfgp(in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,2,EA,fGETHALF(1,RtV)); }
}

S2_storerigp(in RtV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,4,EA,RtV); }
}

S2_storerdgp(in RttV, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,8,EA,RttV); }
}

S2_storerinewgp(in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,4,EA,fNEWREG_ST(NtN)); }
}

S2_storerbnewgp(in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,1,EA,fGETBYTE(0,fNEWREG_ST(NtN))); }
}

S2_storerhnewgp(in NtN, uiV) {
    size4u_t EA; {fIMMEXT(uiV); (EA = (Constant_extended ? (0) : GP) + uiV); fSTORE(1,2,EA,fGETHALF(0,fNEWREG_ST(NtN))); }
}

C2_cmpeq(PdV, in RsV, in RtV) {
    {PdV=((RsV==RtV) ? 0xff : 0x00);}
}

C2_cmpgt(PdV, in RsV, in RtV) {
    {PdV=((RsV>RtV) ? 0xff : 0x00);}
}

C2_cmpgtu(PdV, in RsV, in RtV) {
    {PdV=((fCAST4u(RsV)>fCAST4u(RtV)) ? 0xff : 0x00);}
}

C2_cmpeqp(PdV, in RssV, in RttV) {
    {PdV=((RssV==RttV) ? 0xff : 0x00);}
}

C2_cmpgtp(PdV, in RssV, in RttV) {
    {PdV=((RssV>RttV) ? 0xff : 0x00);}
}

C2_cmpgtup(PdV, in RssV, in RttV) {
    {PdV=((fCAST8u(RssV)>fCAST8u(RttV)) ? 0xff : 0x00);}
}

A4_rcmpeqi(RdV, in RsV, siV) {
    {fIMMEXT(siV); RdV=(RsV==siV); }
}

A4_rcmpneqi(RdV, in RsV, siV) {
    {fIMMEXT(siV); RdV=(RsV!=siV); }
}

A4_rcmpeq(RdV, in RsV, in RtV) {
    {RdV=(RsV==RtV); }
}

A4_rcmpneq(RdV, in RsV, in RtV) {
    {RdV=(RsV!=RtV); }
}

C2_bitsset(PdV, in RsV, in RtV) {
    {PdV=(((RsV&RtV)==RtV) ? 0xff : 0x00);}
}

C2_bitsclr(PdV, in RsV, in RtV) {
    {PdV=(((RsV&RtV)==0) ? 0xff : 0x00);}
}

C4_nbitsset(PdV, in RsV, in RtV) {
    {PdV=(((RsV&RtV)!=RtV) ? 0xff : 0x00);}
}

C4_nbitsclr(PdV, in RsV, in RtV) {
    {PdV=(((RsV&RtV)!=0) ? 0xff : 0x00);}
}

C2_cmpeqi(PdV, in RsV, siV) {
    {fIMMEXT(siV); PdV=((RsV==siV) ? 0xff : 0x00);}
}

C2_cmpgti(PdV, in RsV, siV) {
    {fIMMEXT(siV); PdV=((RsV>siV) ? 0xff : 0x00);}
}

C2_cmpgtui(PdV, in RsV, uiV) {
    {fIMMEXT(uiV); PdV=((fCAST4u(RsV)>fCAST4u(uiV)) ? 0xff : 0x00);}
}

C2_bitsclri(PdV, in RsV, uiV) {
    {PdV=(((RsV&uiV)==0) ? 0xff : 0x00);}
}

C4_nbitsclri(PdV, in RsV, uiV) {
    {PdV=(((RsV&uiV)!=0) ? 0xff : 0x00);}
}

C4_cmpneqi(PdV, in RsV, siV) {
    {fIMMEXT(siV); PdV=((RsV!=siV) ? 0xff : 0x00);}
}

C4_cmpltei(PdV, in RsV, siV) {
    {fIMMEXT(siV); PdV=((RsV<=siV) ? 0xff : 0x00);}
}

C4_cmplteui(PdV, in RsV, uiV) {
    {fIMMEXT(uiV); PdV=((fCAST4u(RsV)<=fCAST4u(uiV)) ? 0xff : 0x00);}
}

C4_cmpneq(PdV, in RsV, in RtV) {
    {PdV=((RsV!=RtV) ? 0xff : 0x00);}
}

C4_cmplte(PdV, in RsV, in RtV) {
    {PdV=((RsV<=RtV) ? 0xff : 0x00);}
}

C4_cmplteu(PdV, in RsV, in RtV) {
    {PdV=((fCAST4u(RsV)<=fCAST4u(RtV)) ? 0xff : 0x00);}
}

C2_and(PdV, in PtV, in PsV) {
    {PdV=PsV & PtV;}
}

C2_or(PdV, in PtV, in PsV) {
    {PdV=PsV | PtV;}
}

C2_xor(PdV, in PsV, in PtV) {
    {PdV=PsV ^ PtV;}
}

C2_andn(PdV, in PtV, in PsV) {
    {PdV=PtV & (~PsV);}
}

C2_not(PdV, in PsV) {
    {PdV=~PsV;}
}

C2_orn(PdV, in PtV, in PsV) {
    {PdV=PtV | (~PsV);}
}

C4_and_and(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV & PtV & PuV; }
}

C4_and_or(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV & (PtV | PuV); }
}

C4_or_and(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV | (PtV & PuV); }
}

C4_or_or(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV | PtV | PuV; }
}

C4_and_andn(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV & PtV & (~PuV); }
}

C4_and_orn(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV & (PtV | (~PuV)); }
}

C4_or_andn(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV | (PtV & (~PuV)); }
}

C4_or_orn(PdV, in PsV, in PtV, in PuV) {
    { PdV = PsV | PtV | (~PuV); }
}

C2_any8(PdV, in PsV) {
    { PdV = (PsV ? 0xff : 0x00); }
}

C2_all8(PdV, in PsV) {
    { PdV = (PsV == 0xff ? 0xff : 0x00); }
}

C2_vitpack(RdV, in PsV, in PtV) {
    { RdV = (PsV&0x55) | (PtV&0xAA); }
}

C2_mux(RdV, in PuV, in RsV, in RtV) {
    { RdV = ((fGETBIT(0, PuV)) ? RsV : RtV); }
}

C2_cmovenewit(in PuN, RdV, siV) {
    { fIMMEXT(siV); if (fLSBNEW(PuN)) RdV=siV; else CANCEL;}
}

C2_cmovenewif(in PuN, RdV, siV) {
    { fIMMEXT(siV); if ((fLSBNEW(~PuN))) RdV=siV; else CANCEL;}
}

C2_cmoveit(in PuV, RdV, siV) {
    { fIMMEXT(siV); if ((fGETBIT(0, PuV))) RdV=siV; else CANCEL;}
}

C2_cmoveif(in PuV, RdV, siV) {
    { fIMMEXT(siV); if (fGETBIT(0, ~PuV)) RdV=siV; else CANCEL;}
}

C2_ccombinewnewt(in PuN, RddV, in RsV, in RtV) {
    { if (fLSBNEW(PuN)) { fSETWORD(0,RddV,RtV); fSETWORD(1,RddV,RsV); } else {CANCEL;} }
}

C2_ccombinewnewf(in PuN, RddV, in RsV, in RtV) {
    { if ((fLSBNEW(~PuN))) { fSETWORD(0,RddV,RtV); fSETWORD(1,RddV,RsV); } else {CANCEL;} }
}

C2_ccombinewt(in PuV, RddV, in RsV, in RtV) {
    { if ((fGETBIT(0, PuV))) { fSETWORD(0,RddV,RtV); fSETWORD(1,RddV,RsV); } else {CANCEL;} }
}

C2_ccombinewf(in PuV, RddV, in RsV, in RtV) {
    { if (fGETBIT(0, ~PuV)) { fSETWORD(0,RddV,RtV); fSETWORD(1,RddV,RsV); } else {CANCEL;} }
}

C2_muxii(RdV, in PuV, siV, SiV) {
    { fIMMEXT(siV); RdV = ((fGETBIT(0, PuV)) ? siV : SiV); }
}

C2_muxir(RdV, in PuV, in RsV, siV) {
    { fIMMEXT(siV); RdV = ((fGETBIT(0, PuV)) ? RsV : siV); }
}

C2_muxri(RdV, in PuV, in RsV, siV) {
    { fIMMEXT(siV); RdV = ((fGETBIT(0, PuV)) ? siV : RsV); }
}

C2_vmux(RddV, in PuV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,(fGETBIT(i,PuV)?(fGETBYTE(i,RssV)):(fGETBYTE(i,RttV)))); } }
}

C2_mask(RddV, in PtV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,(fGETBIT(i,PtV)?(0xff):(0x00))); } }
}

A2_vcmpbeq(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETBYTE(i,RssV) == fGETBYTE(i,RttV))); } }
}

A4_vcmpbeqi(PdV, in RssV, uiV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETUBYTE(i,RssV) == uiV)); } }
}

A4_vcmpbeq_any(PdV, in RssV, in RttV) {
    { int i; PdV = 0; for (i = 0; i < 8; i++) { if (fGETBYTE(i,RssV) == fGETBYTE(i,RttV)) PdV = 0xff; } }
}

A6_vcmpbeq_notany(PdV, in RssV, in RttV) {
    { int i; PdV = 0; for (i = 0; i < 8; i++) { if (fGETBYTE(i,RssV) == fGETBYTE(i,RttV)) PdV = 0xff; } PdV = ~PdV; }
}

A2_vcmpbgtu(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETUBYTE(i,RssV) > fGETUBYTE(i,RttV))); } }
}

A4_vcmpbgtui(PdV, in RssV, uiV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETUBYTE(i,RssV) > uiV)); } }
}

A4_vcmpbgt(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETBYTE(i,RssV) > fGETBYTE(i,RttV))); } }
}

A4_vcmpbgti(PdV, in RssV, siV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i,PdV,(fGETBYTE(i,RssV) > siV)); } }
}

A4_cmpbeq(PdV, in RsV, in RtV) {
    { PdV=((fGETBYTE(0,RsV) == fGETBYTE(0,RtV)) ? 0xff : 0x00); }
}

A4_cmpbeqi(PdV, in RsV, uiV) {
    { PdV=((fGETUBYTE(0,RsV) == uiV) ? 0xff : 0x00); }
}

A4_cmpbgtu(PdV, in RsV, in RtV) {
    { PdV=((fGETUBYTE(0,RsV) > fGETUBYTE(0,RtV)) ? 0xff : 0x00); }
}

A4_cmpbgtui(PdV, in RsV, uiV) {
    { fIMMEXT(uiV); PdV=((fGETUBYTE(0,RsV) > fCAST4u(uiV)) ? 0xff : 0x00); }
}

A4_cmpbgt(PdV, in RsV, in RtV) {
    { PdV=((fGETBYTE(0,RsV) > fGETBYTE(0,RtV)) ? 0xff : 0x00); }
}

A4_cmpbgti(PdV, in RsV, siV) {
    { PdV=((fGETBYTE(0,RsV) > siV) ? 0xff : 0x00); }
}

A2_vcmpheq(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2,PdV, (fGETHALF(i,RssV) == fGETHALF(i,RttV))); fSETBIT(i*2+1,PdV,(fGETHALF(i,RssV) == fGETHALF(i,RttV))); } }
}

A2_vcmphgt(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2, PdV, (fGETHALF(i,RssV) > fGETHALF(i,RttV))); fSETBIT(i*2+1,PdV, (fGETHALF(i,RssV) > fGETHALF(i,RttV))); } }
}

A2_vcmphgtu(PdV, in RssV, in RttV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2, PdV, (fGETUHALF(i,RssV) > fGETUHALF(i,RttV))); fSETBIT(i*2+1,PdV, (fGETUHALF(i,RssV) > fGETUHALF(i,RttV))); } }
}

A4_vcmpheqi(PdV, in RssV, siV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2,PdV, (fGETHALF(i,RssV) == siV)); fSETBIT(i*2+1,PdV,(fGETHALF(i,RssV) == siV)); } }
}

A4_vcmphgti(PdV, in RssV, siV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2, PdV, (fGETHALF(i,RssV) > siV)); fSETBIT(i*2+1,PdV, (fGETHALF(i,RssV) > siV)); } }
}

A4_vcmphgtui(PdV, in RssV, uiV) {
    { int i; for (i = 0; i < 4; i++) { fSETBIT(i*2, PdV, (fGETUHALF(i,RssV) > uiV)); fSETBIT(i*2+1,PdV, (fGETUHALF(i,RssV) > uiV)); } }
}

A4_cmpheq(PdV, in RsV, in RtV) {
    { PdV=((fGETHALF(0,RsV) == fGETHALF(0,RtV)) ? 0xff : 0x00); }
}

A4_cmphgt(PdV, in RsV, in RtV) {
    { PdV=((fGETHALF(0,RsV) > fGETHALF(0,RtV)) ? 0xff : 0x00); }
}

A4_cmphgtu(PdV, in RsV, in RtV) {
    { PdV=((fGETUHALF(0,RsV) > fGETUHALF(0,RtV)) ? 0xff : 0x00); }
}

A4_cmpheqi(PdV, in RsV, siV) {
    { fIMMEXT(siV); PdV=((fGETHALF(0,RsV) == siV) ? 0xff : 0x00); }
}

A4_cmphgti(PdV, in RsV, siV) {
    { fIMMEXT(siV); PdV=((fGETHALF(0,RsV) > siV) ? 0xff : 0x00); }
}

A4_cmphgtui(PdV, in RsV, uiV) {
    { fIMMEXT(uiV); PdV=((fGETUHALF(0,RsV) > fCAST4u(uiV)) ? 0xff : 0x00); }
}

A2_vcmpweq(PdV, in RssV, in RttV) {
    { fSETBITS(3,0,PdV,(fGETWORD(0,RssV)==fGETWORD(0,RttV))); fSETBITS(7,4,PdV,(fGETWORD(1,RssV)==fGETWORD(1,RttV))); }
}

A2_vcmpwgt(PdV, in RssV, in RttV) {
    { fSETBITS(3,0,PdV,(fGETWORD(0,RssV)>fGETWORD(0,RttV))); fSETBITS(7,4,PdV,(fGETWORD(1,RssV)>fGETWORD(1,RttV))); }
}

A2_vcmpwgtu(PdV, in RssV, in RttV) {
    { fSETBITS(3,0,PdV,(fGETUWORD(0,RssV)>fGETUWORD(0,RttV))); fSETBITS(7,4,PdV,(fGETUWORD(1,RssV)>fGETUWORD(1,RttV))); }
}

A4_vcmpweqi(PdV, in RssV, siV) {
    { fSETBITS(3,0,PdV,(fGETWORD(0,RssV)==siV)); fSETBITS(7,4,PdV,(fGETWORD(1,RssV)==siV)); }
}

A4_vcmpwgti(PdV, in RssV, siV) {
    { fSETBITS(3,0,PdV,(fGETWORD(0,RssV)>siV)); fSETBITS(7,4,PdV,(fGETWORD(1,RssV)>siV)); }
}

A4_vcmpwgtui(PdV, in RssV, uiV) {
    { fSETBITS(3,0,PdV,(fGETUWORD(0,RssV)>fCAST4u(uiV))); fSETBITS(7,4,PdV,(fGETUWORD(1,RssV)>fCAST4u(uiV))); }
}

A4_boundscheck_hi(PdV, in RssV, in RttV) {
    { size4u_t src; src = fGETUWORD(1,RssV); PdV = (((fCAST4u(src) >= fGETUWORD(0,RttV)) && (fCAST4u(src) < fGETUWORD(1,RttV))) ? 0xff : 0x00); }
}

A4_boundscheck_lo(PdV, in RssV, in RttV) {
    { size4u_t src; src = fGETUWORD(0,RssV); PdV = (((fCAST4u(src) >= fGETUWORD(0,RttV)) && (fCAST4u(src) < fGETUWORD(1,RttV))) ? 0xff : 0x00); }
}

C2_tfrpr(RdV, in PsV) {
    { RdV = fZXTN(8,32,PsV); }
}

C2_tfrrp(PdV, in RsV) {
    { PdV = fGETUBYTE(0,RsV); }
}

C4_fastcorner9(PdV, in PsV, in PtV) {
    { size4u_t tmp = 0; size4u_t i; fSETHALF(0,tmp,(PsV<<8)|PtV); fSETHALF(1,tmp,(PsV<<8)|PtV); for (i = 1; i < 9; i++) { tmp &= tmp >> 1; } PdV = ((tmp != 0) ? 0xff : 0x00); }
}

C4_fastcorner9_not(PdV, in PsV, in PtV) {
    { size4u_t tmp = 0; size4u_t i; fSETHALF(0,tmp,(PsV<<8)|PtV); fSETHALF(1,tmp,(PsV<<8)|PtV); for (i = 1; i < 9; i++) { tmp &= tmp >> 1; } PdV = ((tmp == 0) ? 0xff : 0x00); }
}

M2_mpy_acc_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_acc_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_acc_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_acc_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_acc_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_acc_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_acc_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_acc_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_nac_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_nac_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_nac_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_nac_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_nac_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_nac_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_nac_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_nac_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_acc_sat_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_acc_sat_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_acc_sat_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_acc_sat_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_acc_sat_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_acc_sat_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_acc_sat_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_acc_sat_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_nac_sat_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_nac_sat_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_nac_sat_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_nac_sat_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_nac_sat_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_nac_sat_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_nac_sat_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_nac_sat_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, fPASS(RxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_hh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_hh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_hl_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_hl_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_lh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_lh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_ll_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_ll_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_sat_hh_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_sat_hh_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_sat_hl_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_sat_hl_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_sat_lh_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpy_sat_lh_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpy_sat_ll_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpy_sat_ll_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpy_rnd_hh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS((fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpy_rnd_hh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(((fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpy_rnd_hl_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS((fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpy_rnd_hl_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpy_rnd_lh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS((fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpy_rnd_lh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(((fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpy_rnd_ll_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS((fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpy_rnd_ll_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpy_sat_rnd_hh_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, (fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpy_sat_rnd_hh_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpy_sat_rnd_hl_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, (fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpy_sat_rnd_hl_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpy_sat_rnd_lh_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, (fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpy_sat_rnd_lh_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpy_sat_rnd_ll_s0(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, (fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpy_sat_rnd_ll_s1(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpyd_acc_hh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_acc_hh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_acc_hl_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_acc_hl_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_acc_lh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_acc_lh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_acc_ll_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_acc_ll_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_nac_hh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_nac_hh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_nac_hl_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_nac_hl_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_nac_lh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_nac_lh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_nac_ll_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_nac_ll_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_hh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_hh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_hl_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_hl_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_lh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV))));}
}

M2_mpyd_lh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_mpyd_ll_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV))));}
}

M2_mpyd_ll_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1)));}
}

M2_mpyd_rnd_hh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS((fMPY16SS( fGETHALF(1,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpyd_rnd_hh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(((fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpyd_rnd_hl_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS((fMPY16SS( fGETHALF(1,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpyd_rnd_hl_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpyd_rnd_lh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS((fMPY16SS( fGETHALF(0,RsV),fGETHALF(1,RtV)) + 0x8000));}
}

M2_mpyd_rnd_lh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(((fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1) + 0x8000));}
}

M2_mpyd_rnd_ll_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS((fMPY16SS( fGETHALF(0,RsV),fGETHALF(0,RtV)) + 0x8000));}
}

M2_mpyd_rnd_ll_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + 0x8000));}
}

M2_mpyu_acc_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_acc_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_acc_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_acc_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyu_acc_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_acc_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_acc_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_acc_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV+ (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyu_nac_hh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_nac_hh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_nac_hl_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_nac_hl_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyu_nac_lh_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_nac_lh_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_nac_ll_s0(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_nac_ll_s1(in RxV, in RsV, in RtV) {
    {RxV=fPASS(fPASS(RxV- (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyu_hh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_hh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_hl_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_hl_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyu_lh_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyu_lh_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyu_ll_s0(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyu_ll_s1(RdV, in RsV, in RtV) {
    {RdV=fPASS(fPASS( (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_acc_hh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_acc_hh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_acc_hl_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_acc_hl_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_acc_lh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_acc_lh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_acc_ll_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_acc_ll_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV+ (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_nac_hh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_nac_hh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_nac_hl_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_nac_hl_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_nac_lh_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_nac_lh_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_nac_ll_s0(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_nac_ll_s1(in RxxV, in RsV, in RtV) {
    {RxxV=fPASS(fPASS(RxxV- (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_hh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_hh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_hl_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16UU( fGETUHALF(1,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_hl_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16UU(fGETUHALF(1,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpyud_lh_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(1,RtV))));}
}

M2_mpyud_lh_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_mpyud_ll_s0(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( fMPY16UU( fGETUHALF(0,RsV),fGETUHALF(0,RtV))));}
}

M2_mpyud_ll_s1(RddV, in RsV, in RtV) {
    {RddV=fPASS(fPASS( (fMPY16UU(fGETUHALF(0,RsV),fGETUHALF(0,RtV)) << 1)));}
}

M2_mpysip(RdV, in RsV, uiV) {
    { fIMMEXT(uiV); RdV=RsV*uiV; }
}

M2_mpysin(RdV, in RsV, uiV) {
    { RdV=RsV*-uiV; }
}

M2_macsip(in RxV, in RsV, uiV) {
    { fIMMEXT(uiV); RxV=RxV + (RsV*uiV);}
}

M2_macsin(in RxV, in RsV, uiV) {
    { fIMMEXT(uiV); RxV=RxV - (RsV*uiV);}
}

M2_dpmpyss_s0(RddV, in RsV, in RtV) {
    {RddV=fMPY32SS(RsV,RtV);}
}

M2_dpmpyss_acc_s0(in RxxV, in RsV, in RtV) {
    {RxxV= RxxV + fMPY32SS(RsV,RtV);}
}

M2_dpmpyss_nac_s0(in RxxV, in RsV, in RtV) {
    {RxxV= RxxV - fMPY32SS(RsV,RtV);}
}

M2_dpmpyuu_s0(RddV, in RsV, in RtV) {
    {RddV=fMPY32UU(fCAST4u(RsV),fCAST4u(RtV));}
}

M2_dpmpyuu_acc_s0(in RxxV, in RsV, in RtV) {
    {RxxV= RxxV + fMPY32UU(fCAST4u(RsV),fCAST4u(RtV));}
}

M2_dpmpyuu_nac_s0(in RxxV, in RsV, in RtV) {
    {RxxV= RxxV - fMPY32UU(fCAST4u(RsV),fCAST4u(RtV));}
}

M2_mpy_up(RdV, in RsV, in RtV) {
    {RdV=fMPY32SS(RsV,RtV)>>32;}
}

M2_mpy_up_s1(RdV, in RsV, in RtV) {
    {RdV=fMPY32SS(RsV,RtV)>>31;}
}

M2_mpy_up_s1_sat(RdV, in RsV, in RtV) {
    {RdV=fSATN(32, fMPY32SS(RsV,RtV)>>31);}
}

M2_mpyu_up(RdV, in RsV, in RtV) {
    {RdV=fMPY32UU(fCAST4u(RsV),fCAST4u(RtV))>>32;}
}

M2_mpysu_up(RdV, in RsV, in RtV) {
    {RdV=fMPY32SU(RsV,fCAST4u(RtV))>>32;}
}

M2_dpmpyss_rnd_s0(RdV, in RsV, in RtV) {
    {RdV=(fMPY32SS(RsV,RtV)+fCONSTLL(0x80000000))>>32;}
}

M4_mac_up_s1_sat(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, (fSE32_64(RxV)) + (fMPY32SS(RsV,RtV)>>31));}
}

M4_nac_up_s1_sat(in RxV, in RsV, in RtV) {
    {RxV=fSATN(32, (fSE32_64(RxV)) - (fMPY32SS(RsV,RtV)>>31));}
}

M2_mpyi(RdV, in RsV, in RtV) {
    { RdV=RsV*RtV;}
}

M2_maci(in RxV, in RsV, in RtV) {
    { RxV=RxV + RsV*RtV;}
}

M2_mnaci(in RxV, in RsV, in RtV) {
    { RxV=RxV - RsV*RtV;}
}

M2_acci(in RxV, in RsV, in RtV) {
    { RxV=RxV + RsV + RtV;}
}

M2_accii(in RxV, in RsV, siV) {
    { fIMMEXT(siV); RxV=RxV + RsV + siV;}
}

M2_nacci(in RxV, in RsV, in RtV) {
    { RxV=RxV - (RsV + RtV);}
}

M2_naccii(in RxV, in RsV, siV) {
    { fIMMEXT(siV); RxV=RxV - (RsV + siV);}
}

M2_subacc(in RxV, in RtV, in RsV) {
    { RxV=RxV + RtV - RsV;}
}

M4_mpyrr_addr(in RyV, in RuV, in RsV) {
    { RyV = RuV + RsV*RyV;}
}

M4_mpyri_addr_u2(RdV, in RuV, in RsV, uiV) {
    { RdV = RuV + RsV*uiV;}
}

M4_mpyri_addr(RdV, in RuV, in RsV, uiV) {
    { fIMMEXT(uiV); RdV = RuV + RsV*uiV;}
}

M4_mpyri_addi(RdV, in RsV, uiV, UiV) {
    { fIMMEXT(uiV); RdV = uiV + RsV*UiV;}
}

M4_mpyrr_addi(RdV, in RsV, in RtV, uiV) {
    { fIMMEXT(uiV); RdV = uiV + RsV*RtV;}
}

M2_vmpy2s_s0(RddV, in RsV, in RtV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_vmpy2s_s1(RddV, in RsV, in RtV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_vmac2s_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_vmac2s_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_vmpy2su_s0(RddV, in RsV, in RtV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SU(fGETHALF(0,RsV),fGETUHALF(0,RtV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SU(fGETHALF(1,RsV),fGETUHALF(1,RtV)) << 0)));}
}

M2_vmpy2su_s1(RddV, in RsV, in RtV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SU(fGETHALF(0,RsV),fGETUHALF(0,RtV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SU(fGETHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_vmac2su_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SU(fGETHALF(0,RsV),fGETUHALF(0,RtV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SU(fGETHALF(1,RsV),fGETUHALF(1,RtV)) << 0)));}
}

M2_vmac2su_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SU(fGETHALF(0,RsV),fGETUHALF(0,RtV)) << 1))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SU(fGETHALF(1,RsV),fGETUHALF(1,RtV)) << 1)));}
}

M2_vmpy2s_s0pack(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) + 0x8000))));}
}

M2_vmpy2s_s1pack(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + 0x8000))));}
}

M2_vmac2(in RxxV, in RsV, in RtV) {
    { fSETWORD(0,RxxV,fGETWORD(0,RxxV) + fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV))); fSETWORD(1,RxxV,fGETWORD(1,RxxV) + fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)));}
}

M2_vmpy2es_s0(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 0)));}
}

M2_vmpy2es_s1(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 1)));}
}

M2_vmac2es_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 0)));}
}

M2_vmac2es_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 1))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 1)));}
}

M2_vmac2es(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fGETWORD(0,RxxV) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV))); fSETWORD(1,RxxV,fGETWORD(1,RxxV) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)));}
}

M2_vrmac_s0(in RxxV, in RssV, in RttV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_vrmpy_s0(RddV, in RssV, in RttV) {
    { RddV = fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_vdmpyrs_s0(RdV, in RssV, in RttV) {
    { fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 0) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 0) + 0x8000)))); fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 0) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 0) + 0x8000))));}
}

M2_vdmpyrs_s1(RdV, in RssV, in RttV) {
    { fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 1) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 1) + 0x8000)))); fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 1) + 0x8000))));}
}

M5_vrmpybuu(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,(fMPY16SS(fGETUBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETUBYTE(1,RssV),fGETUBYTE(1,RttV)) + fMPY16SS(fGETUBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETUBYTE(3,RssV),fGETUBYTE(3,RttV)))); fSETWORD(1,RddV,(fMPY16SS(fGETUBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETUBYTE(5,RssV),fGETUBYTE(5,RttV)) + fMPY16SS(fGETUBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETUBYTE(7,RssV),fGETUBYTE(7,RttV)))); }
}

M5_vrmacbuu(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,(fGETWORD(0,RxxV) + fMPY16SS(fGETUBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETUBYTE(1,RssV),fGETUBYTE(1,RttV)) + fMPY16SS(fGETUBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETUBYTE(3,RssV),fGETUBYTE(3,RttV)))); fSETWORD(1,RxxV,(fGETWORD(1,RxxV) + fMPY16SS(fGETUBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETUBYTE(5,RssV),fGETUBYTE(5,RttV)) + fMPY16SS(fGETUBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETUBYTE(7,RssV),fGETUBYTE(7,RttV)))); }
}

M5_vrmpybsu(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,(fMPY16SS(fGETBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETBYTE(1,RssV),fGETUBYTE(1,RttV)) + fMPY16SS(fGETBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETBYTE(3,RssV),fGETUBYTE(3,RttV)))); fSETWORD(1,RddV,(fMPY16SS(fGETBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETBYTE(5,RssV),fGETUBYTE(5,RttV)) + fMPY16SS(fGETBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETBYTE(7,RssV),fGETUBYTE(7,RttV)))); }
}

M5_vrmacbsu(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,(fGETWORD(0,RxxV) + fMPY16SS(fGETBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETBYTE(1,RssV),fGETUBYTE(1,RttV)) + fMPY16SS(fGETBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETBYTE(3,RssV),fGETUBYTE(3,RttV)))); fSETWORD(1,RxxV,(fGETWORD(1,RxxV) + fMPY16SS(fGETBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETBYTE(5,RssV),fGETUBYTE(5,RttV)) + fMPY16SS(fGETBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETBYTE(7,RssV),fGETUBYTE(7,RttV)))); }
}

M5_vmpybuu(RddV, in RsV, in RtV) {
    { fSETHALF(0,RddV,(fMPY16SS(fGETUBYTE(0,RsV),fGETUBYTE(0,RtV)))); fSETHALF(1,RddV,(fMPY16SS(fGETUBYTE(1,RsV),fGETUBYTE(1,RtV)))); fSETHALF(2,RddV,(fMPY16SS(fGETUBYTE(2,RsV),fGETUBYTE(2,RtV)))); fSETHALF(3,RddV,(fMPY16SS(fGETUBYTE(3,RsV),fGETUBYTE(3,RtV)))); }
}

M5_vmpybsu(RddV, in RsV, in RtV) {
    { fSETHALF(0,RddV,(fMPY16SS(fGETBYTE(0,RsV),fGETUBYTE(0,RtV)))); fSETHALF(1,RddV,(fMPY16SS(fGETBYTE(1,RsV),fGETUBYTE(1,RtV)))); fSETHALF(2,RddV,(fMPY16SS(fGETBYTE(2,RsV),fGETUBYTE(2,RtV)))); fSETHALF(3,RddV,(fMPY16SS(fGETBYTE(3,RsV),fGETUBYTE(3,RtV)))); }
}

M5_vmacbuu(in RxxV, in RsV, in RtV) {
    { fSETHALF(0,RxxV,(fGETHALF(0,RxxV)+fMPY16SS(fGETUBYTE(0,RsV),fGETUBYTE(0,RtV)))); fSETHALF(1,RxxV,(fGETHALF(1,RxxV)+fMPY16SS(fGETUBYTE(1,RsV),fGETUBYTE(1,RtV)))); fSETHALF(2,RxxV,(fGETHALF(2,RxxV)+fMPY16SS(fGETUBYTE(2,RsV),fGETUBYTE(2,RtV)))); fSETHALF(3,RxxV,(fGETHALF(3,RxxV)+fMPY16SS(fGETUBYTE(3,RsV),fGETUBYTE(3,RtV)))); }
}

M5_vmacbsu(in RxxV, in RsV, in RtV) {
    { fSETHALF(0,RxxV,(fGETHALF(0,RxxV)+fMPY16SS(fGETBYTE(0,RsV),fGETUBYTE(0,RtV)))); fSETHALF(1,RxxV,(fGETHALF(1,RxxV)+fMPY16SS(fGETBYTE(1,RsV),fGETUBYTE(1,RtV)))); fSETHALF(2,RxxV,(fGETHALF(2,RxxV)+fMPY16SS(fGETBYTE(2,RsV),fGETUBYTE(2,RtV)))); fSETHALF(3,RxxV,(fGETHALF(3,RxxV)+fMPY16SS(fGETBYTE(3,RsV),fGETUBYTE(3,RtV)))); }
}

M5_vdmpybsu(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fSATN(16,(fMPY16SS(fGETBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETBYTE(1,RssV),fGETUBYTE(1,RttV))))); fSETHALF(1,RddV,fSATN(16,(fMPY16SS(fGETBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETBYTE(3,RssV),fGETUBYTE(3,RttV))))); fSETHALF(2,RddV,fSATN(16,(fMPY16SS(fGETBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETBYTE(5,RssV),fGETUBYTE(5,RttV))))); fSETHALF(3,RddV,fSATN(16,(fMPY16SS(fGETBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETBYTE(7,RssV),fGETUBYTE(7,RttV))))); }
}

M5_vdmacbsu(in RxxV, in RssV, in RttV) {
    { fSETHALF(0,RxxV,fSATN(16,(fGETHALF(0,RxxV) + fMPY16SS(fGETBYTE(0,RssV),fGETUBYTE(0,RttV)) + fMPY16SS(fGETBYTE(1,RssV),fGETUBYTE(1,RttV))))); fSETHALF(1,RxxV,fSATN(16,(fGETHALF(1,RxxV) + fMPY16SS(fGETBYTE(2,RssV),fGETUBYTE(2,RttV)) + fMPY16SS(fGETBYTE(3,RssV),fGETUBYTE(3,RttV))))); fSETHALF(2,RxxV,fSATN(16,(fGETHALF(2,RxxV) + fMPY16SS(fGETBYTE(4,RssV),fGETUBYTE(4,RttV)) + fMPY16SS(fGETBYTE(5,RssV),fGETUBYTE(5,RttV))))); fSETHALF(3,RxxV,fSATN(16,(fGETHALF(3,RxxV) + fMPY16SS(fGETBYTE(6,RssV),fGETUBYTE(6,RttV)) + fMPY16SS(fGETBYTE(7,RssV),fGETUBYTE(7,RttV))))); }
}

M2_vdmacs_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 0) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 0) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 0)));}
}

M2_vdmacs_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 1) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 1))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 1)));}
}

M2_vdmpys_s0(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 0) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 0) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 0)));}
}

M2_vdmpys_s1(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) << 1) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 1)));}
}

M2_cmpyrs_s0(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0) + 0x8000))));}
}

M2_cmpyrs_s1(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000))));}
}

M2_cmpyrsc_s0(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0) + 0x8000))));}
}

M2_cmpyrsc_s1(RdV, in RsV, in RtV) {
    { fSETHALF(1,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1) + 0x8000)))); fSETHALF(0,RdV,fGETHALF(1,(fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1) + 0x8000))));}
}

M2_cmacs_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_cmacs_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_cmacsc_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_cmacsc_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_cmpys_s0(RddV, in RsV, in RtV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_cmpys_s1(RddV, in RsV, in RtV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_cmpysc_s0(RddV, in RsV, in RtV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0)));}
}

M2_cmpysc_s1(RddV, in RsV, in RtV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1)));}
}

M2_cnacs_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) - ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0)))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) - ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0))));}
}

M2_cnacs_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) - ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) - ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1))));}
}

M2_cnacsc_s0(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) - ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 0) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 0)))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) - ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 0) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 0))));}
}

M2_cnacsc_s1(in RxxV, in RsV, in RtV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) - ((fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) << 1) - (fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)) << 1)))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) - ((fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) << 1) + (fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)) << 1))));}
}

M2_vrcmpys_s1_h(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1)));}
}

M2_vrcmpys_s1_l(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1))); fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1)));}
}

M2_vrcmpys_acc_s1_h(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1)));}
}

M2_vrcmpys_acc_s1_l(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1)));}
}

M2_vrcmpys_s1rp_h(RdV, in RssV, in RttV) {
    { fSETHALF(1,RdV,fGETHALF(1,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1) + 0x8000))); fSETHALF(0,RdV,fGETHALF(1,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(1,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(1,RttV))) << 1) + 0x8000)));}
}

M2_vrcmpys_s1rp_l(RdV, in RssV, in RttV) {
    { fSETHALF(1,RdV,fGETHALF(1,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1) + 0x8000))); fSETHALF(0,RdV,fGETHALF(1,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,fGETWORD(0,RttV))) << 1) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(1,fGETWORD(0,RttV))) << 1) + 0x8000)));}
}

M2_mmacls_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0))>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0))>>16)) ); }
}

M2_mmacls_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1))>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1))>>16)) ); }
}

M2_mmachs_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0))>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0))>>16 ))); }
}

M2_mmachs_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1))>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1))>>16 ))); }
}

M2_mmpyl_s0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0))>>16)); }
}

M2_mmpyl_s1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1))>>16)); }
}

M2_mmpyh_s0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0))>>16)); }
}

M2_mmpyh_s1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1))>>16)); }
}

M2_mmacls_rs0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0)+0x8000)>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0)+0x8000)>>16)) ); }
}

M2_mmacls_rs1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1)+0x8000)>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1)+0x8000)>>16)) ); }
}

M2_mmachs_rs0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0)+0x8000)>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0)+0x8000)>>16 ))); }
}

M2_mmachs_rs1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1)+0x8000)>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1)+0x8000)>>16 ))); }
}

M2_mmpyl_rs0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0)+0x8000)>>16)); }
}

M2_mmpyl_rs1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1)+0x8000)>>16)); }
}

M2_mmpyh_rs0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0)+0x8000)>>16)); }
}

M2_mmpyh_rs1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1)+0x8000)>>16)); }
}

M4_vrmpyeh_s0(RddV, in RssV, in RttV) {
    { RddV = (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0);}
}

M4_vrmpyeh_s1(RddV, in RssV, in RttV) {
    { RddV = (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1);}
}

M4_vrmpyeh_acc_s0(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 0) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 0);}
}

M4_vrmpyeh_acc_s1(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(2,RttV)) << 1) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RttV)) << 1);}
}

M4_vrmpyoh_s0(RddV, in RssV, in RttV) {
    { RddV = (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0);}
}

M4_vrmpyoh_s1(RddV, in RssV, in RttV) {
    { RddV = (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1);}
}

M4_vrmpyoh_acc_s0(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 0) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 0);}
}

M4_vrmpyoh_acc_s1(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY3216SS(fGETWORD(1,RssV),fGETHALF(3,RttV)) << 1) + (fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RttV)) << 1);}
}

M2_hmmpyl_rs1(RdV, in RsV, in RtV) {
    { RdV = fSATN(32, ((fMPY3216SS(RsV,fGETHALF(0,RtV)) << 1)+0x8000)>>16); }
}

M2_hmmpyh_rs1(RdV, in RsV, in RtV) {
    { RdV = fSATN(32, ((fMPY3216SS(RsV,fGETHALF(1,RtV)) << 1)+0x8000)>>16); }
}

M2_hmmpyl_s1(RdV, in RsV, in RtV) {
    { RdV = fSATN(32, ((fMPY3216SS(RsV,fGETHALF(0,RtV)) << 1))>>16); }
}

M2_hmmpyh_s1(RdV, in RsV, in RtV) {
    { RdV = fSATN(32, ((fMPY3216SS(RsV,fGETHALF(1,RtV)) << 1))>>16); }
}

M2_mmaculs_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 0))>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 0))>>16)) ); }
}

M2_mmaculs_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 1))>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 1))>>16)) ); }
}

M2_mmacuhs_s0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 0))>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 0))>>16 ))); }
}

M2_mmacuhs_s1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 1))>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 1))>>16 ))); }
}

M2_mmpyul_s0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 0))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 0))>>16)); }
}

M2_mmpyul_s1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 1))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 1))>>16)); }
}

M2_mmpyuh_s0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 0))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 0))>>16)); }
}

M2_mmpyuh_s1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 1))>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 1))>>16)); }
}

M2_mmaculs_rs0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 0)+0x8000)>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 0)+0x8000)>>16)) ); }
}

M2_mmaculs_rs1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 1)+0x8000)>>16)) ); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 1)+0x8000)>>16)) ); }
}

M2_mmacuhs_rs0(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 0)+0x8000)>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 0)+0x8000)>>16 ))); }
}

M2_mmacuhs_rs1(in RxxV, in RssV, in RttV) {
    { fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 1)+0x8000)>>16))); fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 1)+0x8000)>>16 ))); }
}

M2_mmpyul_rs0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 0)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 0)+0x8000)>>16)); }
}

M2_mmpyul_rs1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(2,RttV)) << 1)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(0,RttV)) << 1)+0x8000)>>16)); }
}

M2_mmpyuh_rs0(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 0)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 0)+0x8000)>>16)); }
}

M2_mmpyuh_rs1(RddV, in RssV, in RttV) {
    { fSETWORD(1,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(1,RssV),fGETUHALF(3,RttV)) << 1)+0x8000)>>16)); fSETWORD(0,RddV,fSATN(32, ((fMPY3216SU(fGETWORD(0,RssV),fGETUHALF(1,RttV)) << 1)+0x8000)>>16)); }
}

M2_vrcmaci_s0(in RxxV, in RssV, in RttV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV));}
}

M2_vrcmacr_s0(in RxxV, in RssV, in RttV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_vrcmaci_s0c(in RxxV, in RssV, in RttV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV));}
}

M2_vrcmacr_s0c(in RxxV, in RssV, in RttV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_cmaci_s0(in RxxV, in RsV, in RtV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) + fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)); }
}

M2_cmacr_s0(in RxxV, in RsV, in RtV) {
    { RxxV = RxxV + fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) - fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)); }
}

M2_vrcmpyi_s0(RddV, in RssV, in RttV) {
    { RddV = fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV));}
}

M2_vrcmpyr_s0(RddV, in RssV, in RttV) {
    { RddV = fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_vrcmpyi_s0c(RddV, in RssV, in RttV) {
    { RddV = fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV));}
}

M2_vrcmpyr_s0c(RddV, in RssV, in RttV) {
    { RddV = fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV));}
}

M2_cmpyi_s0(RddV, in RsV, in RtV) {
    { RddV = fMPY16SS(fGETHALF(1,RsV),fGETHALF(0,RtV)) + fMPY16SS(fGETHALF(0,RsV),fGETHALF(1,RtV)); }
}

M2_cmpyr_s0(RddV, in RsV, in RtV) {
    { RddV = fMPY16SS(fGETHALF(0,RsV),fGETHALF(0,RtV)) - fMPY16SS(fGETHALF(1,RsV),fGETHALF(1,RtV)); }
}

M4_cmpyi_wh(RdV, in RssV, in RtV) {
    { RdV = fSATN(32, ( fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RtV)) + fMPY3216SS(fGETWORD(1,RssV),fGETHALF(0,RtV)) + 0x4000)>>15); }
}

M4_cmpyr_wh(RdV, in RssV, in RtV) {
    { RdV = fSATN(32, ( fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RtV)) - fMPY3216SS(fGETWORD(1,RssV),fGETHALF(1,RtV)) + 0x4000)>>15); }
}

M4_cmpyi_whc(RdV, in RssV, in RtV) {
    { RdV = fSATN(32, ( fMPY3216SS(fGETWORD(1,RssV),fGETHALF(0,RtV)) - fMPY3216SS(fGETWORD(0,RssV),fGETHALF(1,RtV)) + 0x4000)>>15); }
}

M4_cmpyr_whc(RdV, in RssV, in RtV) {
    { RdV = fSATN(32, ( fMPY3216SS(fGETWORD(0,RssV),fGETHALF(0,RtV)) + fMPY3216SS(fGETWORD(1,RssV),fGETHALF(1,RtV)) + 0x4000)>>15); }
}

M2_vcmpy_s0_sat_i(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV)) << 0)));; }
}

M2_vcmpy_s0_sat_r(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 0)));; }
}

M2_vcmpy_s1_sat_i(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV)) << 1)));; }
}

M2_vcmpy_s1_sat_r(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 1))); fSETWORD(1,RddV,fSATN(32, (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 1)));; }
}

M2_vcmac_s0_sat_i(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(1,RssV),fGETHALF(0,RttV)) + fMPY16SS(fGETHALF(0,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(3,RssV),fGETHALF(2,RttV)) + fMPY16SS(fGETHALF(2,RssV),fGETHALF(3,RttV)) << 0)));; }
}

M2_vcmac_s0_sat_r(in RxxV, in RssV, in RttV) {
    { fSETWORD(0,RxxV,fSATN(32, fGETWORD(0,RxxV) + (fMPY16SS(fGETHALF(0,RssV),fGETHALF(0,RttV)) - fMPY16SS(fGETHALF(1,RssV),fGETHALF(1,RttV)) << 0))); fSETWORD(1,RxxV,fSATN(32, fGETWORD(1,RxxV) + (fMPY16SS(fGETHALF(2,RssV),fGETHALF(2,RttV)) - fMPY16SS(fGETHALF(3,RssV),fGETHALF(3,RttV)) << 0)));; }
}

S2_vcrotate(RddV, in RssV, in RtV) {
    { size1u_t tmp; tmp = fEXTRACTU_RANGE(RtV,1,0); if (tmp == 0) { fSETHALF(0,RddV,fGETHALF(0,RssV)); fSETHALF(1,RddV,fGETHALF(1,RssV)); } else if (tmp == 1) { fSETHALF(0,RddV,fGETHALF(1,RssV)); fSETHALF(1,RddV,fSATN(16, -fGETHALF(0,RssV))); } else if (tmp == 2) { fSETHALF(0,RddV,fSATN(16, -fGETHALF(1,RssV))); fSETHALF(1,RddV,fGETHALF(0,RssV)); } else { if (tmp != 3) fatal("C is broken"); fSETHALF(0,RddV,fSATN(16, -fGETHALF(0,RssV))); fSETHALF(1,RddV,fSATN(16, -fGETHALF(1,RssV))); } tmp = fEXTRACTU_RANGE(RtV,3,2); if (tmp == 0) { fSETHALF(2,RddV,fGETHALF(2,RssV)); fSETHALF(3,RddV,fGETHALF(3,RssV)); } else if (tmp == 1) { fSETHALF(2,RddV,fGETHALF(3,RssV)); fSETHALF(3,RddV,fSATN(16, -fGETHALF(2,RssV))); } else if (tmp == 2) { fSETHALF(2,RddV,fSATN(16, -fGETHALF(3,RssV))); fSETHALF(3,RddV,fGETHALF(2,RssV)); } else { if (tmp != 3) fatal("C is broken"); fSETHALF(2,RddV,fSATN(16, -fGETHALF(2,RssV))); fSETHALF(3,RddV,fSATN(16, -fGETHALF(3,RssV))); } }
}

S2_vcnegh(RddV, in RssV, in RtV) {
    { int i; for (i = 0; i < 4; i++) { if (fGETBIT(i,RtV)) { fSETHALF(i,RddV,fSATN(16, -fGETHALF(i,RssV))); } else { fSETHALF(i,RddV,fGETHALF(i,RssV)); } } }
}

S2_vrcnegh(in RxxV, in RssV, in RtV) {
    { int i; for (i = 0; i < 4; i++) { if (fGETBIT(i,RtV)) { RxxV += -fGETHALF(i,RssV); } else { RxxV += fGETHALF(i,RssV); } } }
}

M4_pmpyw(RddV, in RsV, in RtV) {
    { int i; unsigned int y; unsigned long long x; unsigned long long prod; x = fGETUWORD(0, RsV); y = fGETUWORD(0, RtV); prod = 0; for(i=0; i < 32; i++) { if((y >> i) & 1) prod ^= (x << i); } RddV = prod; }
}

M4_vpmpyh(RddV, in RsV, in RtV) {
    { int i; unsigned int x0; unsigned int x1; unsigned int y0; unsigned int y1; unsigned int prod0; unsigned int prod1; x0 = fGETUHALF(0, RsV); x1 = fGETUHALF(1, RsV); y0 = fGETUHALF(0, RtV); y1 = fGETUHALF(1, RtV); prod0 = prod1 = 0; for(i=0; i < 16; i++) { if((y0 >> i) & 1) prod0 ^= (x0 << i); if((y1 >> i) & 1) prod1 ^= (x1 << i); } fSETHALF(0,RddV,fGETUHALF(0,prod0)); fSETHALF(1,RddV,fGETUHALF(0,prod1)); fSETHALF(2,RddV,fGETUHALF(1,prod0)); fSETHALF(3,RddV,fGETUHALF(1,prod1)); }
}

M4_pmpyw_acc(in RxxV, in RsV, in RtV) {
    { int i; unsigned int y; unsigned long long x; unsigned long long prod; x = fGETUWORD(0, RsV); y = fGETUWORD(0, RtV); prod = 0; for(i=0; i < 32; i++) { if((y >> i) & 1) prod ^= (x << i); } RxxV ^= prod; }
}

M4_vpmpyh_acc(in RxxV, in RsV, in RtV) {
    { int i; unsigned int x0; unsigned int x1; unsigned int y0; unsigned int y1; unsigned int prod0; unsigned int prod1; x0 = fGETUHALF(0, RsV); x1 = fGETUHALF(1, RsV); y0 = fGETUHALF(0, RtV); y1 = fGETUHALF(1, RtV); prod0 = prod1 = 0; for(i=0; i < 16; i++) { if((y0 >> i) & 1) prod0 ^= (x0 << i); if((y1 >> i) & 1) prod1 ^= (x1 << i); } fSETHALF(0,RxxV,fGETUHALF(0,RxxV) ^ fGETUHALF(0,prod0)); fSETHALF(1,RxxV,fGETUHALF(1,RxxV) ^ fGETUHALF(0,prod1)); fSETHALF(2,RxxV,fGETUHALF(2,RxxV) ^ fGETUHALF(1,prod0)); fSETHALF(3,RxxV,fGETUHALF(3,RxxV) ^ fGETUHALF(1,prod1)); }
}

M7_dcmpyrw(RddV, in RssV, in RttV) {
    { RddV = (fMPY32SS(fGETWORD(0, RssV), fGETWORD(0, RttV)) - fMPY32SS(fGETWORD(1, RssV), fGETWORD(1, RttV)));}
}

M7_dcmpyrw_acc(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY32SS(fGETWORD(0, RssV), fGETWORD(0, RttV)) - fMPY32SS(fGETWORD(1, RssV), fGETWORD(1, RttV)));}
}

M7_dcmpyrwc(RddV, in RssV, in RttV) {
    { RddV = (fMPY32SS(fGETWORD(0, RssV), fGETWORD(0, RttV)) + fMPY32SS(fGETWORD(1, RssV), fGETWORD(1, RttV)));}
}

M7_dcmpyrwc_acc(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY32SS(fGETWORD(0, RssV), fGETWORD(0, RttV)) + fMPY32SS(fGETWORD(1, RssV), fGETWORD(1, RttV)));}
}

M7_dcmpyiw(RddV, in RssV, in RttV) {
    { RddV = (fMPY32SS(fGETWORD(0, RssV), fGETWORD(1, RttV)) + fMPY32SS(fGETWORD(1, RssV), fGETWORD(0, RttV)));}
}

M7_dcmpyiw_acc(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY32SS(fGETWORD(0, RssV), fGETWORD(1, RttV)) + fMPY32SS(fGETWORD(1, RssV), fGETWORD(0, RttV)));}
}

M7_dcmpyiwc(RddV, in RssV, in RttV) {
    { RddV = (fMPY32SS(fGETWORD(1, RssV), fGETWORD(0, RttV)) - fMPY32SS(fGETWORD(0, RssV), fGETWORD(1, RttV)));}
}

M7_dcmpyiwc_acc(in RxxV, in RssV, in RttV) {
    { RxxV += (fMPY32SS(fGETWORD(1, RssV), fGETWORD(0, RttV)) - fMPY32SS(fGETWORD(0, RssV), fGETWORD(1, RttV)));}
}

A2_add(RdV, in RsV, in RtV) {
    { RdV=RsV+RtV;}
}

A2_sub(RdV, in RtV, in RsV) {
    { RdV=RtV-RsV;}
}

A2_paddt(in PuV, RdV, in RsV, in RtV) {
    {if((fGETBIT(0, PuV))){RdV=RsV+RtV;} else {CANCEL;}}
}

A2_paddf(in PuV, RdV, in RsV, in RtV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV+RtV;} else {CANCEL;}}
}

A2_paddtnew(in PuN, RdV, in RsV, in RtV) {
    {if(fLSBNEW(PuN)){RdV=RsV+RtV;} else {CANCEL;}}
}

A2_paddfnew(in PuN, RdV, in RsV, in RtV) {
    {if((fLSBNEW(~PuN))){RdV=RsV+RtV;} else {CANCEL;}}
}

A2_psubt(in PuV, RdV, in RtV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=RtV-RsV;} else {CANCEL;}}
}

A2_psubf(in PuV, RdV, in RtV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=RtV-RsV;} else {CANCEL;}}
}

A2_psubtnew(in PuN, RdV, in RtV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=RtV-RsV;} else {CANCEL;}}
}

A2_psubfnew(in PuN, RdV, in RtV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=RtV-RsV;} else {CANCEL;}}
}

A2_paddit(in PuV, RdV, in RsV, siV) {
    {if((fGETBIT(0, PuV))){fIMMEXT(siV); RdV=RsV+siV;} else {CANCEL;}}
}

A2_paddif(in PuV, RdV, in RsV, siV) {
    {if(fGETBIT(0, ~PuV)){fIMMEXT(siV); RdV=RsV+siV;} else {CANCEL;}}
}

A2_padditnew(in PuN, RdV, in RsV, siV) {
    {if(fLSBNEW(PuN)){fIMMEXT(siV); RdV=RsV+siV;} else {CANCEL;}}
}

A2_paddifnew(in PuN, RdV, in RsV, siV) {
    {if((fLSBNEW(~PuN))){fIMMEXT(siV); RdV=RsV+siV;} else {CANCEL;}}
}

A2_pxort(in PuV, RdV, in RsV, in RtV) {
    {if((fGETBIT(0, PuV))){RdV=RsV^RtV;} else {CANCEL;}}
}

A2_pxorf(in PuV, RdV, in RsV, in RtV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV^RtV;} else {CANCEL;}}
}

A2_pxortnew(in PuN, RdV, in RsV, in RtV) {
    {if(fLSBNEW(PuN)){RdV=RsV^RtV;} else {CANCEL;}}
}

A2_pxorfnew(in PuN, RdV, in RsV, in RtV) {
    {if((fLSBNEW(~PuN))){RdV=RsV^RtV;} else {CANCEL;}}
}

A2_pandt(in PuV, RdV, in RsV, in RtV) {
    {if((fGETBIT(0, PuV))){RdV=RsV&RtV;} else {CANCEL;}}
}

A2_pandf(in PuV, RdV, in RsV, in RtV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV&RtV;} else {CANCEL;}}
}

A2_pandtnew(in PuN, RdV, in RsV, in RtV) {
    {if(fLSBNEW(PuN)){RdV=RsV&RtV;} else {CANCEL;}}
}

A2_pandfnew(in PuN, RdV, in RsV, in RtV) {
    {if((fLSBNEW(~PuN))){RdV=RsV&RtV;} else {CANCEL;}}
}

A2_port(in PuV, RdV, in RsV, in RtV) {
    {if((fGETBIT(0, PuV))){RdV=RsV|RtV;} else {CANCEL;}}
}

A2_porf(in PuV, RdV, in RsV, in RtV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV|RtV;} else {CANCEL;}}
}

A2_portnew(in PuN, RdV, in RsV, in RtV) {
    {if(fLSBNEW(PuN)){RdV=RsV|RtV;} else {CANCEL;}}
}

A2_porfnew(in PuN, RdV, in RsV, in RtV) {
    {if((fLSBNEW(~PuN))){RdV=RsV|RtV;} else {CANCEL;}}
}

A4_psxtbt(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=fSXTN(8,32,RsV);} else {CANCEL;}}
}

A4_psxtbf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=fSXTN(8,32,RsV);} else {CANCEL;}}
}

A4_psxtbtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=fSXTN(8,32,RsV);} else {CANCEL;}}
}

A4_psxtbfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=fSXTN(8,32,RsV);} else {CANCEL;}}
}

A4_pzxtbt(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=fZXTN(8,32,RsV);} else {CANCEL;}}
}

A4_pzxtbf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=fZXTN(8,32,RsV);} else {CANCEL;}}
}

A4_pzxtbtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=fZXTN(8,32,RsV);} else {CANCEL;}}
}

A4_pzxtbfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=fZXTN(8,32,RsV);} else {CANCEL;}}
}

A4_psxtht(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=fSXTN(16,32,RsV);} else {CANCEL;}}
}

A4_psxthf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=fSXTN(16,32,RsV);} else {CANCEL;}}
}

A4_psxthtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=fSXTN(16,32,RsV);} else {CANCEL;}}
}

A4_psxthfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=fSXTN(16,32,RsV);} else {CANCEL;}}
}

A4_pzxtht(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=fZXTN(16,32,RsV);} else {CANCEL;}}
}

A4_pzxthf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=fZXTN(16,32,RsV);} else {CANCEL;}}
}

A4_pzxthtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=fZXTN(16,32,RsV);} else {CANCEL;}}
}

A4_pzxthfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=fZXTN(16,32,RsV);} else {CANCEL;}}
}

A4_paslht(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=RsV<<16;} else {CANCEL;}}
}

A4_paslhf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV<<16;} else {CANCEL;}}
}

A4_paslhtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=RsV<<16;} else {CANCEL;}}
}

A4_paslhfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=RsV<<16;} else {CANCEL;}}
}

A4_pasrht(in PuV, RdV, in RsV) {
    {if((fGETBIT(0, PuV))){RdV=RsV>>16;} else {CANCEL;}}
}

A4_pasrhf(in PuV, RdV, in RsV) {
    {if(fGETBIT(0, ~PuV)){RdV=RsV>>16;} else {CANCEL;}}
}

A4_pasrhtnew(in PuN, RdV, in RsV) {
    {if(fLSBNEW(PuN)){RdV=RsV>>16;} else {CANCEL;}}
}

A4_pasrhfnew(in PuN, RdV, in RsV) {
    {if((fLSBNEW(~PuN))){RdV=RsV>>16;} else {CANCEL;}}
}

A2_addsat(RdV, in RsV, in RtV) {
    { RdV=fSATN(32, fSE32_64(RsV)+fSE32_64(RtV)); }
}

A2_subsat(RdV, in RtV, in RsV) {
    { RdV=fSATN(32, fSE32_64(RtV) - fSE32_64(RsV)); }
}

A2_addi(RdV, in RsV, siV) {
    { fIMMEXT(siV); RdV=RsV+siV;}
}

C4_addipc(RdV, uiV) {
    { RdV=fREAD_PC()+fIMMEXT(uiV);}
}

A2_addh_l16_ll(RdV, in RtV, in RsV) {
    {RdV=fSXTN(16,32,(fGETHALF(0,RtV)+fGETHALF(0,RsV)));}
}

A2_addh_l16_hl(RdV, in RtV, in RsV) {
    {RdV=fSXTN(16,32,(fGETHALF(0,RtV)+fGETHALF(1,RsV)));}
}

A2_addh_l16_sat_ll(RdV, in RtV, in RsV) {
    {RdV=fSATN(16, fGETHALF(0,RtV)+fGETHALF(0,RsV));}
}

A2_addh_l16_sat_hl(RdV, in RtV, in RsV) {
    {RdV=fSATN(16, fGETHALF(0,RtV)+fGETHALF(1,RsV));}
}

A2_subh_l16_ll(RdV, in RtV, in RsV) {
    {RdV=fSXTN(16,32,(fGETHALF(0,RtV)-fGETHALF(0,RsV)));}
}

A2_subh_l16_hl(RdV, in RtV, in RsV) {
    {RdV=fSXTN(16,32,(fGETHALF(0,RtV)-fGETHALF(1,RsV)));}
}

A2_subh_l16_sat_ll(RdV, in RtV, in RsV) {
    {RdV=fSATN(16, fGETHALF(0,RtV)-fGETHALF(0,RsV));}
}

A2_subh_l16_sat_hl(RdV, in RtV, in RsV) {
    {RdV=fSATN(16, fGETHALF(0,RtV)-fGETHALF(1,RsV));}
}

A2_addh_h16_ll(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(0,RtV)+fGETHALF(0,RsV))<<16;}
}

A2_addh_h16_lh(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(0,RtV)+fGETHALF(1,RsV))<<16;}
}

A2_addh_h16_hl(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(1,RtV)+fGETHALF(0,RsV))<<16;}
}

A2_addh_h16_hh(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(1,RtV)+fGETHALF(1,RsV))<<16;}
}

A2_addh_h16_sat_ll(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(0,RtV)+fGETHALF(0,RsV)))<<16;}
}

A2_addh_h16_sat_lh(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(0,RtV)+fGETHALF(1,RsV)))<<16;}
}

A2_addh_h16_sat_hl(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(1,RtV)+fGETHALF(0,RsV)))<<16;}
}

A2_addh_h16_sat_hh(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(1,RtV)+fGETHALF(1,RsV)))<<16;}
}

A2_subh_h16_ll(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(0,RtV)-fGETHALF(0,RsV))<<16;}
}

A2_subh_h16_lh(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(0,RtV)-fGETHALF(1,RsV))<<16;}
}

A2_subh_h16_hl(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(1,RtV)-fGETHALF(0,RsV))<<16;}
}

A2_subh_h16_hh(RdV, in RtV, in RsV) {
    {RdV=(fGETHALF(1,RtV)-fGETHALF(1,RsV))<<16;}
}

A2_subh_h16_sat_ll(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(0,RtV)-fGETHALF(0,RsV)))<<16;}
}

A2_subh_h16_sat_lh(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(0,RtV)-fGETHALF(1,RsV)))<<16;}
}

A2_subh_h16_sat_hl(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(1,RtV)-fGETHALF(0,RsV)))<<16;}
}

A2_subh_h16_sat_hh(RdV, in RtV, in RsV) {
    {RdV=(fSATN(16, fGETHALF(1,RtV)-fGETHALF(1,RsV)))<<16;}
}

A2_aslh(RdV, in RsV) {
    { RdV=RsV<<16; }
}

A2_asrh(RdV, in RsV) {
    { RdV=RsV>>16; }
}

A2_addp(RddV, in RssV, in RttV) {
    { RddV=RssV+RttV;}
}

A2_addpsat(RddV, in RssV, in RttV) {
    { fADDSAT64(RddV,RssV,RttV);}
}

A2_addspl(RddV, in RssV, in RttV) {
    { RddV=RttV+fSXTN(32,64,fGETWORD(0,RssV));}
}

A2_addsph(RddV, in RssV, in RttV) {
    { RddV=RttV+fSXTN(32,64,fGETWORD(1,RssV));}
}

A2_subp(RddV, in RttV, in RssV) {
    { RddV=RttV-RssV;}
}

A4_addp_c(RddV, in RssV, in RttV, in PxV) {
    { RddV = RssV + RttV + (fGETBIT(0, PxV)); PxV = ((fCARRY_FROM_ADD(RssV,RttV,(fGETBIT(0, PxV)))) ? 0xff : 0x00); }
}

A4_subp_c(RddV, in RssV, in RttV, in PxV) {
    { RddV = RssV + ~RttV + (fGETBIT(0, PxV)); PxV = ((fCARRY_FROM_ADD(RssV,~RttV,(fGETBIT(0, PxV)))) ? 0xff : 0x00); }
}

A2_negsat(RdV, in RsV) {
    { RdV = fSATN(32, -fCAST8s(RsV)); }
}

A2_abs(RdV, in RsV) {
    { RdV = fABS(RsV); }
}

A2_abssat(RdV, in RsV) {
    { RdV = fSATN(32, fABS(fCAST4_8s(RsV))); }
}

A2_vconj(RddV, in RssV) {
    { fSETHALF(1,RddV,fSATN(16,-fGETHALF(1,RssV))); fSETHALF(0,RddV,fGETHALF(0,RssV)); fSETHALF(3,RddV,fSATN(16,-fGETHALF(3,RssV))); fSETHALF(2,RddV,fGETHALF(2,RssV)); }
}

A2_negp(RddV, in RssV) {
    { RddV = -RssV; }
}

A2_absp(RddV, in RssV) {
    { RddV = fABS(RssV); }
}

A2_max(RdV, in RsV, in RtV) {
    { RdV = fMAX(RsV,RtV); }
}

A2_maxu(RdV, in RsV, in RtV) {
    { RdV = fMAX(fCAST4u(RsV),fCAST4u(RtV)); }
}

A2_min(RdV, in RtV, in RsV) {
    { RdV = fMIN(RtV,RsV); }
}

A2_minu(RdV, in RtV, in RsV) {
    { RdV = fMIN(fCAST4u(RtV),fCAST4u(RsV)); }
}

A2_maxp(RddV, in RssV, in RttV) {
    { RddV = fMAX(RssV,RttV); }
}

A2_maxup(RddV, in RssV, in RttV) {
    { RddV = fMAX(fCAST8u(RssV),fCAST8u(RttV)); }
}

A2_minp(RddV, in RttV, in RssV) {
    { RddV = fMIN(RttV,RssV); }
}

A2_minup(RddV, in RttV, in RssV) {
    { RddV = fMIN(fCAST8u(RttV),fCAST8u(RssV)); }
}

A2_nop() {
    { }
}

A4_ext(uiV) {
    { ; }
}

A2_tfr(RdV, in RsV) {
    { RdV=RsV;}
}

A2_tfrsi(RdV, siV) {
    { fIMMEXT(siV); RdV=siV;}
}

A2_sxtb(RdV, in RsV) {
    {RdV = fSXTN(8,32,RsV);}
}

A2_zxth(RdV, in RsV) {
    {RdV = fZXTN(16,32,RsV);}
}

A2_sxth(RdV, in RsV) {
    {RdV = fSXTN(16,32,RsV);}
}

A2_combinew(RddV, in RsV, in RtV) {
    { fSETWORD(0,RddV,RtV); fSETWORD(1,RddV,RsV); }
}

A4_combineri(RddV, in RsV, siV) {
    { fIMMEXT(siV); fSETWORD(0,RddV,siV); fSETWORD(1,RddV,RsV); }
}

A4_combineir(RddV, in RsV, siV) {
    { fIMMEXT(siV); fSETWORD(0,RddV,RsV); fSETWORD(1,RddV,siV); }
}

A2_combineii(RddV, siV, SiV) {
    { fIMMEXT(siV); fSETWORD(0,RddV,SiV); fSETWORD(1,RddV,siV); }
}

A4_combineii(RddV, siV, UiV) {
    { fIMMEXT(UiV); fSETWORD(0,RddV,UiV); fSETWORD(1,RddV,siV); }
}

A2_combine_hh(RdV, in RtV, in RsV) {
    {RdV = (fGETUHALF(1,RtV)<<16) | fGETUHALF(1,RsV);}
}

A2_combine_hl(RdV, in RtV, in RsV) {
    {RdV = (fGETUHALF(1,RtV)<<16) | fGETUHALF(0,RsV);}
}

A2_combine_lh(RdV, in RtV, in RsV) {
    {RdV = (fGETUHALF(0,RtV)<<16) | fGETUHALF(1,RsV);}
}

A2_combine_ll(RdV, in RtV, in RsV) {
    {RdV = (fGETUHALF(0,RtV)<<16) | fGETUHALF(0,RsV);}
}

A2_tfril(in RxV, uiV) {
    { fSETHALF(0,RxV,uiV);}
}

A2_tfrih(in RxV, uiV) {
    { fSETHALF(1,RxV,uiV);}
}

A2_tfrcrr(RdV, in CsV) {
    { RdV=CsV;}
}

A2_tfrrcr(CdV, in RsV) {
    { CdV=RsV;}
}

A4_tfrcpp(RddV, in CssV) {
    { RddV=CssV;}
}

A4_tfrpcp(CddV, in RssV) {
    { CddV=RssV;}
}

A2_and(RdV, in RsV, in RtV) {
    { RdV=RsV&RtV;}
}

A2_or(RdV, in RsV, in RtV) {
    { RdV=RsV|RtV;}
}

A2_xor(RdV, in RsV, in RtV) {
    { RdV=RsV^RtV;}
}

M2_xor_xacc(in RxV, in RsV, in RtV) {
    { RxV^=RsV^RtV;}
}

M4_xor_xacc(in RxxV, in RssV, in RttV) {
    { RxxV^=RssV^RttV;}
}

A4_andn(RdV, in RtV, in RsV) {
    { RdV = (RtV & ~RsV); }
}

A4_orn(RdV, in RtV, in RsV) {
    { RdV = (RtV | ~RsV); }
}

A4_andnp(RddV, in RttV, in RssV) {
    { RddV = (RttV & ~RssV); }
}

A4_ornp(RddV, in RttV, in RssV) {
    { RddV = (RttV | ~RssV); }
}

S4_addaddi(RdV, in RsV, in RuV, siV) {
    { RdV = RsV + RuV + fIMMEXT(siV); }
}

S4_subaddi(RdV, in RsV, in RuV, siV) {
    { RdV = RsV - RuV + fIMMEXT(siV); }
}

M4_and_and(in RxV, in RsV, in RtV) {
    { RxV &= (RsV & RtV); }
}

M4_and_andn(in RxV, in RsV, in RtV) {
    { RxV &= (RsV & ~RtV); }
}

M4_and_or(in RxV, in RsV, in RtV) {
    { RxV &= (RsV | RtV); }
}

M4_and_xor(in RxV, in RsV, in RtV) {
    { RxV &= (RsV ^ RtV); }
}

M4_or_and(in RxV, in RsV, in RtV) {
    { RxV |= (RsV & RtV); }
}

M4_or_andn(in RxV, in RsV, in RtV) {
    { RxV |= (RsV & ~RtV); }
}

M4_or_or(in RxV, in RsV, in RtV) {
    { RxV |= (RsV | RtV); }
}

M4_or_xor(in RxV, in RsV, in RtV) {
    { RxV |= (RsV ^ RtV); }
}

S4_or_andix(in RxV, in RuV, siV) {
    { RxV = RuV | (RxV & fIMMEXT(siV)); }
}

S4_or_andi(in RxV, in RsV, siV) {
    { RxV = RxV | (RsV & fIMMEXT(siV)); }
}

S4_or_ori(in RxV, in RsV, siV) {
    { RxV = RxV | (RsV | fIMMEXT(siV)); }
}

M4_xor_and(in RxV, in RsV, in RtV) {
    { RxV ^= (RsV & RtV); }
}

M4_xor_or(in RxV, in RsV, in RtV) {
    { RxV ^= (RsV | RtV); }
}

M4_xor_andn(in RxV, in RsV, in RtV) {
    { RxV ^= (RsV & ~RtV); }
}

A2_subri(RdV, in RsV, siV) {
    { fIMMEXT(siV); RdV=siV-RsV;}
}

A2_andir(RdV, in RsV, siV) {
    { fIMMEXT(siV); RdV=RsV&siV;}
}

A2_orir(RdV, in RsV, siV) {
    { fIMMEXT(siV); RdV=RsV|siV;}
}

A2_andp(RddV, in RssV, in RttV) {
    { RddV=RssV&RttV;}
}

A2_orp(RddV, in RssV, in RttV) {
    { RddV=RssV|RttV;}
}

A2_xorp(RddV, in RssV, in RttV) {
    { RddV=RssV^RttV;}
}

A2_notp(RddV, in RssV) {
    { RddV=~RssV;}
}

A2_sxtw(RddV, in RsV) {
    { RddV = fCAST4_8s(RsV); }
}

A2_sat(RdV, in RssV) {
    { RdV = fSATN(32, RssV); }
}

A2_roundsat(RdV, in RssV) {
    { size8s_t tmp; fADDSAT64(tmp,RssV,0x080000000ULL); RdV = fGETWORD(1,tmp); }
}

A2_sath(RdV, in RsV) {
    { RdV = fSATN(16, RsV); }
}

A2_satuh(RdV, in RsV) {
    { RdV = fSATUN(16, RsV); }
}

A2_satub(RdV, in RsV) {
    { RdV = fSATUN(8, RsV); }
}

A2_satb(RdV, in RsV) {
    { RdV = fSATN(8, RsV); }
}

A2_vaddub(RddV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,(fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV))); } }
}

A2_vaddubs(RddV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fSATUN(8,fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV))); } }
}

A2_vaddh(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETHALF(i,RssV)+fGETHALF(i,RttV)); } }
}

A2_vaddhs(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(16,fGETHALF(i,RssV)+fGETHALF(i,RttV))); } }
}

A2_vadduhs(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATUN(16,fGETUHALF(i,RssV)+fGETUHALF(i,RttV))); } }
}

A5_vaddhubs(RdV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV,fSATUN(8, fGETHALF(i,RssV)+fGETHALF(i,RttV))); } }
}

A2_vaddw(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fGETWORD(i,RssV)+fGETWORD(i,RttV)); } }
}

A2_vaddws(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(32,fGETWORD(i,RssV)+fGETWORD(i,RttV))); } }
}

S4_vxaddsubw(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, fGETWORD(0,RssV)+fGETWORD(1,RttV))); fSETWORD(1,RddV,fSATN(32, fGETWORD(1,RssV)-fGETWORD(0,RttV))); }
}

S4_vxsubaddw(RddV, in RssV, in RttV) {
    { fSETWORD(0,RddV,fSATN(32, fGETWORD(0,RssV)-fGETWORD(1,RttV))); fSETWORD(1,RddV,fSATN(32, fGETWORD(1,RssV)+fGETWORD(0,RttV))); }
}

S4_vxaddsubh(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fSATN(16, fGETHALF(0,RssV)+fGETHALF(1,RttV))); fSETHALF(1,RddV,fSATN(16, fGETHALF(1,RssV)-fGETHALF(0,RttV))); fSETHALF(2,RddV,fSATN(16, fGETHALF(2,RssV)+fGETHALF(3,RttV))); fSETHALF(3,RddV,fSATN(16, fGETHALF(3,RssV)-fGETHALF(2,RttV))); }
}

S4_vxsubaddh(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fSATN(16, fGETHALF(0,RssV)-fGETHALF(1,RttV))); fSETHALF(1,RddV,fSATN(16, fGETHALF(1,RssV)+fGETHALF(0,RttV))); fSETHALF(2,RddV,fSATN(16, fGETHALF(2,RssV)-fGETHALF(3,RttV))); fSETHALF(3,RddV,fSATN(16, fGETHALF(3,RssV)+fGETHALF(2,RttV))); }
}

S4_vxaddsubhr(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fSATN(16, (fGETHALF(0,RssV)+fGETHALF(1,RttV)+1)>>1)); fSETHALF(1,RddV,fSATN(16, (fGETHALF(1,RssV)-fGETHALF(0,RttV)+1)>>1)); fSETHALF(2,RddV,fSATN(16, (fGETHALF(2,RssV)+fGETHALF(3,RttV)+1)>>1)); fSETHALF(3,RddV,fSATN(16, (fGETHALF(3,RssV)-fGETHALF(2,RttV)+1)>>1)); }
}

S4_vxsubaddhr(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fSATN(16, (fGETHALF(0,RssV)-fGETHALF(1,RttV)+1)>>1)); fSETHALF(1,RddV,fSATN(16, (fGETHALF(1,RssV)+fGETHALF(0,RttV)+1)>>1)); fSETHALF(2,RddV,fSATN(16, (fGETHALF(2,RssV)-fGETHALF(3,RttV)+1)>>1)); fSETHALF(3,RddV,fSATN(16, (fGETHALF(3,RssV)+fGETHALF(2,RttV)+1)>>1)); }
}

A2_svavgh(RdV, in RsV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,((fGETHALF(i,RsV)+fGETHALF(i,RtV))>>1)); } }
}

A2_svavghs(RdV, in RsV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,((fGETHALF(i,RsV)+fGETHALF(i,RtV)+1)>>1)); } }
}

A2_svnavgh(RdV, in RtV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,((fGETHALF(i,RtV)-fGETHALF(i,RsV))>>1)); } }
}

A2_svaddh(RdV, in RsV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETHALF(i,RsV)+fGETHALF(i,RtV)); } }
}

A2_svaddhs(RdV, in RsV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATN(16,fGETHALF(i,RsV)+fGETHALF(i,RtV))); } }
}

A2_svadduhs(RdV, in RsV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATUN(16,fGETUHALF(i,RsV)+fGETUHALF(i,RtV))); } }
}

A2_svsubh(RdV, in RtV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETHALF(i,RtV)-fGETHALF(i,RsV)); } }
}

A2_svsubhs(RdV, in RtV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATN(16,fGETHALF(i,RtV)-fGETHALF(i,RsV))); } }
}

A2_svsubuhs(RdV, in RtV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATUN(16,fGETUHALF(i,RtV)-fGETUHALF(i,RsV))); } }
}

A2_vraddub(RddV, in RssV, in RttV) {
    { int i; RddV = 0; for (i=0;i<4;i++) { fSETWORD(0,RddV,(fGETWORD(0,RddV) + (fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV)))); } for (i=4;i<8;i++) { fSETWORD(1,RddV,(fGETWORD(1,RddV) + (fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV)))); } }
}

A2_vraddub_acc(in RxxV, in RssV, in RttV) {
    { int i; for (i = 0; i < 4; i++) { fSETWORD(0,RxxV,(fGETWORD(0,RxxV) + (fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV)))); } for (i = 4; i < 8; i++) { fSETWORD(1,RxxV,(fGETWORD(1,RxxV) + (fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV)))); } }
}

M2_vraddh(RdV, in RssV, in RttV) {
    { int i; RdV = 0; for (i=0;i<4;i++) { RdV += (fGETHALF(i,RssV)+fGETHALF(i,RttV)); } }
}

M2_vradduh(RdV, in RssV, in RttV) {
    { int i; RdV = 0; for (i=0;i<4;i++) { RdV += (fGETUHALF(i,RssV)+fGETUHALF(i,RttV)); } }
}

A2_vsubub(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,(fGETUBYTE(i,RttV)-fGETUBYTE(i,RssV))); } }
}

A2_vsububs(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fSATUN(8,fGETUBYTE(i,RttV)-fGETUBYTE(i,RssV))); } }
}

A2_vsubh(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETHALF(i,RttV)-fGETHALF(i,RssV)); } }
}

A2_vsubhs(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(16,fGETHALF(i,RttV)-fGETHALF(i,RssV))); } }
}

A2_vsubuhs(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATUN(16,fGETUHALF(i,RttV)-fGETUHALF(i,RssV))); } }
}

A2_vsubw(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fGETWORD(i,RttV)-fGETWORD(i,RssV)); } }
}

A2_vsubws(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(32,fGETWORD(i,RttV)-fGETWORD(i,RssV))); } }
}

A2_vabsh(RddV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fABS(fGETHALF(i,RssV))); } }
}

A2_vabshsat(RddV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(16, fABS(fGETHALF(i,RssV)))); } }
}

A2_vabsw(RddV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fABS(fGETWORD(i,RssV))); } }
}

A2_vabswsat(RddV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(32, fABS(fGETWORD(i,RssV)))); } }
}

M2_vabsdiffw(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fABS(fGETWORD(i,RttV) - fGETWORD(i,RssV))); } }
}

M2_vabsdiffh(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fABS(fGETHALF(i,RttV) - fGETHALF(i,RssV))); } }
}

M6_vabsdiffb(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<8;i++) { fSETBYTE(i,RddV,fABS(fGETBYTE(i,RttV) - fGETBYTE(i,RssV))); } }
}

M6_vabsdiffub(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<8;i++) { fSETBYTE(i,RddV,fABS(fGETUBYTE(i,RttV) - fGETUBYTE(i,RssV))); } }
}

A2_vrsadub(RddV, in RssV, in RttV) {
    { int i; RddV = 0; for (i = 0; i < 4; i++) { fSETWORD(0,RddV,(fGETWORD(0,RddV) + fABS((fGETUBYTE(i,RssV) - fGETUBYTE(i,RttV))))); } for (i = 4; i < 8; i++) { fSETWORD(1,RddV,(fGETWORD(1,RddV) + fABS((fGETUBYTE(i,RssV) - fGETUBYTE(i,RttV))))); } }
}

A2_vrsadub_acc(in RxxV, in RssV, in RttV) {
    { int i; for (i = 0; i < 4; i++) { fSETWORD(0,RxxV,(fGETWORD(0,RxxV) + fABS((fGETUBYTE(i,RssV) - fGETUBYTE(i,RttV))))); } for (i = 4; i < 8; i++) { fSETWORD(1,RxxV,(fGETWORD(1,RxxV) + fABS((fGETUBYTE(i,RssV) - fGETUBYTE(i,RttV))))); } }
}

A2_vavgub(RddV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,((fGETUBYTE(i,RssV) + fGETUBYTE(i,RttV))>>1)); } }
}

A2_vavguh(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,(fGETUHALF(i,RssV)+fGETUHALF(i,RttV))>>1); } }
}

A2_vavgh(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,(fGETHALF(i,RssV)+fGETHALF(i,RttV))>>1); } }
}

A2_vnavgh(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,(fGETHALF(i,RttV)-fGETHALF(i,RssV))>>1); } }
}

A2_vavgw(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fSXTN(32,33,fGETWORD(i,RssV))+fSXTN(32,33,fGETWORD(i,RttV)))>>1); } }
}

A2_vnavgw(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fSXTN(32,33,fGETWORD(i,RttV))-fSXTN(32,33,fGETWORD(i,RssV)))>>1); } }
}

A2_vavgwr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fSXTN(32,33,fGETWORD(i,RssV))+fSXTN(32,33,fGETWORD(i,RttV))+1)>>1); } }
}

A2_vnavgwr(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(32, (fSXTN(32,33,fGETWORD(i,RttV))-fSXTN(32,33,fGETWORD(i,RssV))+1)>>1)); } }
}

A2_vavgwcr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fCRND(fSXTN(32,33,fGETWORD(i,RssV))+fSXTN(32,33,fGETWORD(i,RttV)))>>1)); } }
}

A2_vnavgwcr(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(32, fCRND(fSXTN(32,33,fGETWORD(i,RttV))-fSXTN(32,33,fGETWORD(i,RssV)))>>1)); } }
}

A2_vavghcr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fCRND(fGETHALF(i,RssV)+fGETHALF(i,RttV))>>1); } }
}

A2_vnavghcr(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(16, fCRND(fGETHALF(i,RttV)-fGETHALF(i,RssV))>>1)); } }
}

A2_vavguw(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fZXTN(32,33,fGETUWORD(i,RssV))+fZXTN(32,33,fGETUWORD(i,RttV)))>>1); } }
}

A2_vavguwr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fZXTN(32,33,fGETUWORD(i,RssV))+fZXTN(32,33,fGETUWORD(i,RttV))+1)>>1); } }
}

A2_vavgubr(RddV, in RssV, in RttV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,((fGETUBYTE(i,RssV)+fGETUBYTE(i,RttV)+1)>>1)); } }
}

A2_vavguhr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,(fGETUHALF(i,RssV)+fGETUHALF(i,RttV)+1)>>1); } }
}

A2_vavghr(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,(fGETHALF(i,RssV)+fGETHALF(i,RttV)+1)>>1); } }
}

A2_vnavghr(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(16, (fGETHALF(i,RttV)-fGETHALF(i,RssV)+1)>>1)); } }
}

A4_round_ri(RdV, in RsV, uiV) {
    {RdV = fRNDN(RsV,uiV)>>uiV; }
}

A4_round_rr(RdV, in RsV, in RtV) {
    {RdV = fRNDN(RsV,fZXTN(5,32,RtV))>>fZXTN(5,32,RtV); }
}

A4_round_ri_sat(RdV, in RsV, uiV) {
    {RdV = (fSATN(32, fRNDN(RsV,uiV)))>>uiV; }
}

A4_round_rr_sat(RdV, in RsV, in RtV) {
    {RdV = (fSATN(32, fRNDN(RsV,fZXTN(5,32,RtV))))>>fZXTN(5,32,RtV); }
}

A4_cround_ri(RdV, in RsV, uiV) {
    {RdV = fCRNDN(RsV,uiV); }
}

A4_cround_rr(RdV, in RsV, in RtV) {
    {RdV = fCRNDN(RsV,fZXTN(5,32,RtV)); }
}

A7_clip(RdV, in RsV, uiV) {
    { (RdV = fMIN((1 << uiV) - 1, fMAX(RsV, -(1 << uiV))));}
}

A7_vclip(RddV, in RssV, uiV) {
    { size4s_t tmp; (tmp = fMIN((1 << uiV) - 1, fMAX(fGETWORD(0, RssV), -(1 << uiV)))); fSETWORD(0, RddV, tmp); (tmp = fMIN((1 << uiV) - 1, fMAX(fGETWORD(1, RssV), -(1 << uiV)))); fSETWORD(1, RddV, tmp); }
}

A4_vrminh(in RxxV, in RssV, in RuV) {
    { int i; size8s_t min; size4s_t addr; min = fGETHALF(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 4; i++) { if (min > fGETHALF(i,RssV)) { min = fGETHALF(i,RssV); addr = RuV | i<<1; } } fSETWORD(0,RxxV,min); fSETWORD(1,RxxV,addr); }
}

A4_vrmaxh(in RxxV, in RssV, in RuV) {
    { int i; size8s_t max; size4s_t addr; max = fGETHALF(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 4; i++) { if (max < fGETHALF(i,RssV)) { max = fGETHALF(i,RssV); addr = RuV | i<<1; } } fSETWORD(0,RxxV,max); fSETWORD(1,RxxV,addr); }
}

A4_vrminuh(in RxxV, in RssV, in RuV) {
    { int i; size8s_t min; size4s_t addr; min = fGETUHALF(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 4; i++) { if (min > fGETUHALF(i,RssV)) { min = fGETUHALF(i,RssV); addr = RuV | i<<1; } } fSETWORD(0,RxxV,min); fSETWORD(1,RxxV,addr); }
}

A4_vrmaxuh(in RxxV, in RssV, in RuV) {
    { int i; size8s_t max; size4s_t addr; max = fGETUHALF(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 4; i++) { if (max < fGETUHALF(i,RssV)) { max = fGETUHALF(i,RssV); addr = RuV | i<<1; } } fSETWORD(0,RxxV,max); fSETWORD(1,RxxV,addr); }
}

A4_vrminw(in RxxV, in RssV, in RuV) {
    { int i; size8s_t min; size4s_t addr; min = fGETWORD(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 2; i++) { if (min > fGETWORD(i,RssV)) { min = fGETWORD(i,RssV); addr = RuV | i<<2; } } fSETWORD(0,RxxV,min); fSETWORD(1,RxxV,addr); }
}

A4_vrmaxw(in RxxV, in RssV, in RuV) {
    { int i; size8s_t max; size4s_t addr; max = fGETWORD(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 2; i++) { if (max < fGETWORD(i,RssV)) { max = fGETWORD(i,RssV); addr = RuV | i<<2; } } fSETWORD(0,RxxV,max); fSETWORD(1,RxxV,addr); }
}

A4_vrminuw(in RxxV, in RssV, in RuV) {
    { int i; size8s_t min; size4s_t addr; min = fGETUWORD(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 2; i++) { if (min > fGETUWORD(i,RssV)) { min = fGETUWORD(i,RssV); addr = RuV | i<<2; } } fSETWORD(0,RxxV,min); fSETWORD(1,RxxV,addr); }
}

A4_vrmaxuw(in RxxV, in RssV, in RuV) {
    { int i; size8s_t max; size4s_t addr; max = fGETUWORD(0,RxxV); addr = fGETWORD(1,RxxV); for (i = 0; i < 2; i++) { if (max < fGETUWORD(i,RssV)) { max = fGETUWORD(i,RssV); addr = RuV | i<<2; } } fSETWORD(0,RxxV,max); fSETWORD(1,RxxV,addr); }
}

A2_vminb(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fMIN(fGETBYTE(i,RttV),fGETBYTE(i,RssV))); } }
}

A2_vmaxb(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fMAX(fGETBYTE(i,RttV),fGETBYTE(i,RssV))); } }
}

A2_vminub(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fMIN(fGETUBYTE(i,RttV),fGETUBYTE(i,RssV))); } }
}

A2_vmaxub(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBYTE(i,RddV,fMAX(fGETUBYTE(i,RttV),fGETUBYTE(i,RssV))); } }
}

A2_vminh(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 4; i++) { fSETHALF(i,RddV,fMIN(fGETHALF(i,RttV),fGETHALF(i,RssV))); } }
}

A2_vmaxh(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 4; i++) { fSETHALF(i,RddV,fMAX(fGETHALF(i,RttV),fGETHALF(i,RssV))); } }
}

A2_vminuh(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 4; i++) { fSETHALF(i,RddV,fMIN(fGETUHALF(i,RttV),fGETUHALF(i,RssV))); } }
}

A2_vmaxuh(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 4; i++) { fSETHALF(i,RddV,fMAX(fGETUHALF(i,RttV),fGETUHALF(i,RssV))); } }
}

A2_vminw(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 2; i++) { fSETWORD(i,RddV,fMIN(fGETWORD(i,RttV),fGETWORD(i,RssV))); } }
}

A2_vmaxw(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 2; i++) { fSETWORD(i,RddV,fMAX(fGETWORD(i,RttV),fGETWORD(i,RssV))); } }
}

A2_vminuw(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 2; i++) { fSETWORD(i,RddV,fMIN(fGETUWORD(i,RttV),fGETUWORD(i,RssV))); } }
}

A2_vmaxuw(RddV, in RttV, in RssV) {
    { int i; for (i = 0; i < 2; i++) { fSETWORD(i,RddV,fMAX(fGETUWORD(i,RttV),fGETUWORD(i,RssV))); } }
}

A6_vminub_RdP(RddV, PeV, in RttV, in RssV) {
    { int i; for (i = 0; i < 8; i++) { fSETBIT(i, PeV, (fGETUBYTE(i,RttV) > fGETUBYTE(i,RssV))); fSETBYTE(i,RddV,fMIN(fGETUBYTE(i,RttV),fGETUBYTE(i,RssV))); } }
}

A4_modwrapu(RdV, in RsV, in RtV) {
    { if (RsV < 0) { RdV = RsV + fCAST4u(RtV); } else if (fCAST4u(RsV) >= fCAST4u(RtV)) { RdV = RsV - fCAST4u(RtV); } else { RdV = RsV; } }
}

F2_sfimm_p(RdV, uiV) {
    { RdV = (127 - 6) << 23; RdV += uiV << 17; }
}

F2_sfimm_n(RdV, uiV) {
    { RdV = (127 - 6) << 23; RdV += (uiV << 17); RdV |= (1 << 31); }
}

F2_dfmpyll(RddV, in RssV, in RttV) {
    { size8u_t prod; prod = fMPY32UU(fGETUWORD(0,RssV),fGETUWORD(0,RttV)); RddV = (prod >> 32) << 1; if (fGETUWORD(0,prod) != 0) fSETBIT(0,RddV,1); }
}

F2_dfmpylh(in RxxV, in RssV, in RttV) {
    { RxxV += (fGETUWORD(0,RssV) * (0x00100000 | fZXTN(20,64,fGETUWORD(1,RttV)))) << 1; }
}

F2_dfimm_p(RddV, uiV) {
    { RddV = (1023ULL - 6) << 52; RddV += ((size8u_t)uiV) << 46; }
}

F2_dfimm_n(RddV, uiV) {
    { RddV = (1023ULL - 6) << 52; RddV += ((size8u_t)uiV) << 46; RddV |= ((1ULL) << 63); }
}

S2_asr_r_r(RdV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RdV = fECHO( ((shamt > 0) ? (fCAST4_8s(RsV) >> shamt) : (fCAST4_8s(RsV) << -shamt))); }
}

S2_asl_r_r(RdV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RdV = fECHO( ((shamt > 0) ? (fCAST4_8s(RsV) << shamt) : (fCAST4_8s(RsV) >> -shamt))); }
}

S2_lsr_r_r(RdV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RdV = fECHO( (((shamt) < 0) ? ((fCAST4_8u(RsV) << ((-(shamt)) - 1)) << 1) : (fCAST4_8u(RsV) >> (shamt)))); }
}

S2_lsl_r_r(RdV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RdV = fECHO( ((shamt > 0) ? (fCAST4_8u(RsV) << shamt) : (fCAST4_8u(RsV) >>> -shamt))); }
}

S2_asr_r_p(RddV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RddV = fECHO( ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p(RddV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RddV = fECHO( ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p(RddV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RddV = fECHO( (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p(RddV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RddV = fECHO( ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_r_r_acc(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV + ((shamt > 0) ? (fCAST4_8s(RsV) >> shamt) : (fCAST4_8s(RsV) << -shamt))); }
}

S2_asl_r_r_acc(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV + ((shamt > 0) ? (fCAST4_8s(RsV) << shamt) : (fCAST4_8s(RsV) >> -shamt))); }
}

S2_lsr_r_r_acc(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV + (((shamt) < 0) ? ((fCAST4_8u(RsV) << ((-(shamt)) - 1)) << 1) : (fCAST4_8u(RsV) >> (shamt)))); }
}

S2_lsl_r_r_acc(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV + ((shamt > 0) ? (fCAST4_8u(RsV) << shamt) : (fCAST4_8u(RsV) >>> -shamt))); }
}

S2_asr_r_p_acc(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV + ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p_acc(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV + ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p_acc(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV + (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p_acc(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV + ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_r_r_nac(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV - ((shamt > 0) ? (fCAST4_8s(RsV) >> shamt) : (fCAST4_8s(RsV) << -shamt))); }
}

S2_asl_r_r_nac(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV - ((shamt > 0) ? (fCAST4_8s(RsV) << shamt) : (fCAST4_8s(RsV) >> -shamt))); }
}

S2_lsr_r_r_nac(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV - (((shamt) < 0) ? ((fCAST4_8u(RsV) << ((-(shamt)) - 1)) << 1) : (fCAST4_8u(RsV) >> (shamt)))); }
}

S2_lsl_r_r_nac(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV - ((shamt > 0) ? (fCAST4_8u(RsV) << shamt) : (fCAST4_8u(RsV) >>> -shamt))); }
}

S2_asr_r_p_nac(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV - ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p_nac(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV - ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p_nac(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV - (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p_nac(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV - ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_r_r_and(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV & ((shamt > 0) ? (fCAST4_8s(RsV) >> shamt) : (fCAST4_8s(RsV) << -shamt))); }
}

S2_asl_r_r_and(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV & ((shamt > 0) ? (fCAST4_8s(RsV) << shamt) : (fCAST4_8s(RsV) >> -shamt))); }
}

S2_lsr_r_r_and(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV & (((shamt) < 0) ? ((fCAST4_8u(RsV) << ((-(shamt)) - 1)) << 1) : (fCAST4_8u(RsV) >> (shamt)))); }
}

S2_lsl_r_r_and(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV & ((shamt > 0) ? (fCAST4_8u(RsV) << shamt) : (fCAST4_8u(RsV) >>> -shamt))); }
}

S2_asr_r_r_or(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV | ((shamt > 0) ? (fCAST4_8s(RsV) >> shamt) : (fCAST4_8s(RsV) << -shamt))); }
}

S2_asl_r_r_or(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV | ((shamt > 0) ? (fCAST4_8s(RsV) << shamt) : (fCAST4_8s(RsV) >> -shamt))); }
}

S2_lsr_r_r_or(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV | (((shamt) < 0) ? ((fCAST4_8u(RsV) << ((-(shamt)) - 1)) << 1) : (fCAST4_8u(RsV) >> (shamt)))); }
}

S2_lsl_r_r_or(in RxV, in RsV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxV = fECHO(RxV | ((shamt > 0) ? (fCAST4_8u(RsV) << shamt) : (fCAST4_8u(RsV) >>> -shamt))); }
}

S2_asr_r_p_and(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV & ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p_and(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV & ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p_and(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV & (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p_and(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV & ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_r_p_or(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV | ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p_or(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV | ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p_or(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV | (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p_or(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV | ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_r_p_xor(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV ^ ((shamt > 0) ? (fCAST8_8s(RssV) >> shamt) : (fCAST8_8s(RssV) << -shamt))); }
}

S2_asl_r_p_xor(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV ^ ((shamt > 0) ? (fCAST8_8s(RssV) << shamt) : (fCAST8_8s(RssV) >> -shamt))); }
}

S2_lsr_r_p_xor(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV ^ (((shamt) < 0) ? ((fCAST8_8u(RssV) << ((-(shamt)) - 1)) << 1) : (fCAST8_8u(RssV) >> (shamt)))); }
}

S2_lsl_r_p_xor(in RxxV, in RssV, in RtV) {
    { size4s_t shamt=fSXTN(7,32,RtV); RxxV = fECHO(RxxV ^ ((shamt > 0) ? (fCAST8_8u(RssV) << shamt) : (fCAST8_8u(RssV) >>> -shamt))); }
}

S2_asr_i_r(RdV, in RsV, uiV) {
    { RdV = fECHO( (fCAST4_4s(RsV) >> uiV)); }
}

S2_lsr_i_r(RdV, in RsV, uiV) {
    { RdV = fECHO( (RsV >>> uiV)); }
}

S2_asl_i_r(RdV, in RsV, uiV) {
    { RdV = fECHO( (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r(RdV, in RsV, uiV) {
    { RdV = fECHO( fROTL(RsV, uiV)); }
}

S2_asr_i_p(RddV, in RssV, uiV) {
    { RddV = fECHO( (fCAST8_8s(RssV) >> uiV)); }
}

S2_lsr_i_p(RddV, in RssV, uiV) {
    { RddV = fECHO( (RssV >>> uiV)); }
}

S2_asl_i_p(RddV, in RssV, uiV) {
    { RddV = fECHO( (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p(RddV, in RssV, uiV) {
    { RddV = fECHO( fROTL(RssV, uiV)); }
}

S2_asr_i_r_acc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV + (fCAST4_4s(RsV) >> uiV)); }
}

S2_lsr_i_r_acc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV + (RsV >>> uiV)); }
}

S2_asl_i_r_acc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV + (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r_acc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV + fROTL(RsV, uiV)); }
}

S2_asr_i_p_acc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV + (fCAST8_8s(RssV) >> uiV)); }
}

S2_lsr_i_p_acc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV + (RssV >>> uiV)); }
}

S2_asl_i_p_acc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV + (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p_acc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV + fROTL(RssV, uiV)); }
}

S2_asr_i_r_nac(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV - (fCAST4_4s(RsV) >> uiV)); }
}

S2_lsr_i_r_nac(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV - (RsV >>> uiV)); }
}

S2_asl_i_r_nac(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV - (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r_nac(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV - fROTL(RsV, uiV)); }
}

S2_asr_i_p_nac(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV - (fCAST8_8s(RssV) >> uiV)); }
}

S2_lsr_i_p_nac(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV - (RssV >>> uiV)); }
}

S2_asl_i_p_nac(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV - (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p_nac(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV - fROTL(RssV, uiV)); }
}

S2_lsr_i_r_xacc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV ^ (RsV >>> uiV)); }
}

S2_asl_i_r_xacc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV ^ (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r_xacc(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV ^ fROTL(RsV, uiV)); }
}

S2_lsr_i_p_xacc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV ^ (RssV >>> uiV)); }
}

S2_asl_i_p_xacc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV ^ (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p_xacc(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV ^ fROTL(RssV, uiV)); }
}

S2_asr_i_r_and(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV & (fCAST4_4s(RsV) >> uiV)); }
}

S2_lsr_i_r_and(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV & (RsV >>> uiV)); }
}

S2_asl_i_r_and(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV & (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r_and(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV & fROTL(RsV, uiV)); }
}

S2_asr_i_r_or(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV | (fCAST4_4s(RsV) >> uiV)); }
}

S2_lsr_i_r_or(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV | (RsV >>> uiV)); }
}

S2_asl_i_r_or(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV | (fCAST4_4s(RsV) << uiV)); }
}

S6_rol_i_r_or(in RxV, in RsV, uiV) {
    { RxV = fECHO(RxV | fROTL(RsV, uiV)); }
}

S2_asr_i_p_and(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV & (fCAST8_8s(RssV) >> uiV)); }
}

S2_lsr_i_p_and(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV & (RssV >>> uiV)); }
}

S2_asl_i_p_and(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV & (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p_and(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV & fROTL(RssV, uiV)); }
}

S2_asr_i_p_or(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV | (fCAST8_8s(RssV) >> uiV)); }
}

S2_lsr_i_p_or(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV | (RssV >>> uiV)); }
}

S2_asl_i_p_or(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV | (fCAST8_8s(RssV) << uiV)); }
}

S6_rol_i_p_or(in RxxV, in RssV, uiV) {
    { RxxV = fECHO(RxxV | fROTL(RssV, uiV)); }
}

S2_asl_i_r_sat(RdV, in RsV, uiV) {
    { RdV = fSATN(32, (fCAST4_8s(RsV) << uiV)); }
}

S2_asr_i_r_rnd(RdV, in RsV, uiV) {
    { RdV = (fCAST8_8s((((fCAST4_8s(RsV) >> uiV))+1)) >> 1); }
}

S2_asr_i_p_rnd(RddV, in RssV, uiV) {
    { size8u_t tmp; size8u_t rnd; tmp = (fCAST8_8s(RssV) >> uiV); rnd = tmp & 1; RddV = (fCAST8_8s(tmp) >> 1) + rnd; }
}

S4_lsli(RdV, in RtV, siV) {
    { size4s_t shamt = fSXTN(7,32,RtV); RdV = ((shamt > 0) ? (fCAST4_8u(siV) << shamt) : (fCAST4_8u(siV) >>> -shamt)); }
}

S2_addasl_rrri(RdV, in RtV, in RsV, uiV) {
    { RdV = RtV + (fCAST4_4s(RsV) << uiV); }
}

S4_andi_asl_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)&(RxV<<UiV);}
}

S4_ori_asl_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)|(RxV<<UiV);}
}

S4_addi_asl_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)+(RxV<<UiV);}
}

S4_subi_asl_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)-(RxV<<UiV);}
}

S4_andi_lsr_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)&(((unsigned int)RxV)>>UiV);}
}

S4_ori_lsr_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)|(((unsigned int)RxV)>>UiV);}
}

S4_addi_lsr_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)+(((unsigned int)RxV)>>UiV);}
}

S4_subi_lsr_ri(in RxV, uiV, UiV) {
    {RxV=fIMMEXT(uiV)-(((unsigned int)RxV)>>UiV);}
}

S2_valignib(RddV, in RttV, in RssV, uiV) {
    { RddV = ((RssV >>> uiV*8))|((fCAST8_8s(RttV) << ((8-uiV)*8))); }
}

S2_valignrb(RddV, in RttV, in RssV, in PuV) {
    { RddV = (RssV >>> (PuV&0x7)*8)|((fCAST8_8s(RttV) << (8-(PuV&0x7))*8));}
}

S2_vspliceib(RddV, in RssV, in RttV, uiV) {
    { RddV = (fCAST8_8s(RttV) << uiV*8) | fZXTN(uiV*8,64,RssV); }
}

S2_vsplicerb(RddV, in RssV, in RttV, in PuV) {
    { RddV = (fCAST8_8s(RttV) << (PuV&7)*8) | fZXTN((PuV&7)*8,64,RssV); }
}

S2_vsplatrh(RddV, in RsV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, fGETHALF(0,RsV)); } }
}

S2_vsplatrb(RdV, in RsV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV, fGETBYTE(0,RsV)); } }
}

S6_vsplatrbp(RddV, in RsV) {
    { int i; for (i=0;i<8;i++) { fSETBYTE(i,RddV, fGETBYTE(0,RsV)); } }
}

S2_tableidxb(in RxV, in RsV, uiV, SiV) {
    { int width=uiV; int offset=SiV; int field = (fZXTN(width, 32, ((((offset)) < 0) ? ((fCAST4_8u((RsV)) << ((-((offset))) - 1)) << 1) : (fCAST4_8u((RsV)) >> ((offset)))))); fINSERT_BITS(RxV,width,0,field); }
}

S2_tableidxh(in RxV, in RsV, uiV, SiV) {
    { int width=uiV; int offset=SiV+1; int field = (fZXTN(width, 32, ((((offset)) < 0) ? ((fCAST4_8u((RsV)) << ((-((offset))) - 1)) << 1) : (fCAST4_8u((RsV)) >> ((offset)))))); fINSERT_BITS(RxV,width,1,field); }
}

S2_tableidxw(in RxV, in RsV, uiV, SiV) {
    { int width=uiV; int offset=SiV+2; int field = (fZXTN(width, 32, ((((offset)) < 0) ? ((fCAST4_8u((RsV)) << ((-((offset))) - 1)) << 1) : (fCAST4_8u((RsV)) >> ((offset)))))); fINSERT_BITS(RxV,width,2,field); }
}

S2_tableidxd(in RxV, in RsV, uiV, SiV) {
    { int width=uiV; int offset=SiV+3; int field = (fZXTN(width, 32, ((((offset)) < 0) ? ((fCAST4_8u((RsV)) << ((-((offset))) - 1)) << 1) : (fCAST4_8u((RsV)) >> ((offset)))))); fINSERT_BITS(RxV,width,3,field); }
}

A4_bitspliti(RddV, in RsV, uiV) {
    { fSETWORD(1,RddV,(fCAST4_4u(RsV)>>uiV)); fSETWORD(0,RddV,fZXTN(uiV,32,RsV)); }
}

A4_bitsplit(RddV, in RsV, in RtV) {
    { size4u_t shamt = fZXTN(5,32,RtV); fSETWORD(1,RddV,(fCAST4_4u(RsV)>>shamt)); fSETWORD(0,RddV,fZXTN(shamt,32,RsV)); }
}

S4_extract(RdV, in RsV, uiV, UiV) {
    { int width=uiV; int offset=UiV; RdV = fSXTN(width,32,(fCAST4_4u(RsV) >> offset)); }
}

S2_extractu(RdV, in RsV, uiV, UiV) {
    { int width=uiV; int offset=UiV; RdV = fZXTN(width,32,(fCAST4_4u(RsV) >> offset)); }
}

S2_insertp(in RxxV, in RssV, uiV, UiV) {
    { int width=uiV; int offset=UiV; RxxV &= ~(((fCONSTLL(1)<<width)-1)<<offset); RxxV |= ((RssV & ((fCONSTLL(1)<<width)-1)) << offset); }
}

S4_extractp(RddV, in RssV, uiV, UiV) {
    { int width=uiV; int offset=UiV; RddV = fSXTN(width,64,(fCAST8_8u(RssV) >> offset)); }
}

S2_extractup(RddV, in RssV, uiV, UiV) {
    { int width=uiV; int offset=UiV; RddV = fZXTN(width,64,(fCAST8_8u(RssV) >> offset)); }
}

S2_mask(RdV, uiV, UiV) {
    { RdV = ((1<<uiV)-1) << UiV; }
}

S4_extract_rp(RdV, in RsV, in RttV) {
    { int width=fZXTN(6,32,(fGETWORD(1,RttV))); int offset=fSXTN(7,32,(fGETWORD(0,RttV))); RdV = fSXTN(width,64,(((offset) < 0) ? ((fCAST4_8u(fCAST4_8u(RsV)) << ((-(offset)) - 1)) << 1) : (fCAST4_8u(fCAST4_8u(RsV)) >> (offset)))); }
}

S2_extractu_rp(RdV, in RsV, in RttV) {
    { int width=fZXTN(6,32,(fGETWORD(1,RttV))); int offset=fSXTN(7,32,(fGETWORD(0,RttV))); RdV = fZXTN(width,64,(((offset) < 0) ? ((fCAST4_8u(fCAST4_8u(RsV)) << ((-(offset)) - 1)) << 1) : (fCAST4_8u(fCAST4_8u(RsV)) >> (offset)))); }
}

S2_insertp_rp(in RxxV, in RssV, in RttV) {
    { int width=fZXTN(6,32,(fGETWORD(1,RttV))); int offset=fSXTN(7,32,(fGETWORD(0,RttV))); size8u_t mask = ((fCONSTLL(1)<<width)-1); if (offset < 0) { RxxV = 0; } else { RxxV &= ~(mask<<offset); RxxV |= ((RssV & mask) << offset); } }
}

S4_extractp_rp(RddV, in RssV, in RttV) {
    { int width=fZXTN(6,32,(fGETWORD(1,RttV))); int offset=fSXTN(7,32,(fGETWORD(0,RttV))); RddV = fSXTN(width,64,(((offset) < 0) ? ((fCAST8_8u(fCAST8_8u(RssV)) << ((-(offset)) - 1)) << 1) : (fCAST8_8u(fCAST8_8u(RssV)) >> (offset)))); }
}

S2_extractup_rp(RddV, in RssV, in RttV) {
    { int width=fZXTN(6,32,(fGETWORD(1,RttV))); int offset=fSXTN(7,32,(fGETWORD(0,RttV))); RddV = fZXTN(width,64,(((offset) < 0) ? ((fCAST8_8u(fCAST8_8u(RssV)) << ((-(offset)) - 1)) << 1) : (fCAST8_8u(fCAST8_8u(RssV)) >> (offset)))); }
}

S2_tstbit_i(PdV, in RsV, uiV) {
    { PdV = (((RsV & (1<<uiV)) != 0) ? 0xff : 0x00); }
}

S4_ntstbit_i(PdV, in RsV, uiV) {
    { PdV = (((RsV & (1<<uiV)) == 0) ? 0xff : 0x00); }
}

S2_setbit_i(RdV, in RsV, uiV) {
    { RdV = (RsV | (1<<uiV)); }
}

S2_togglebit_i(RdV, in RsV, uiV) {
    { RdV = (RsV ^ (1<<uiV)); }
}

S2_clrbit_i(RdV, in RsV, uiV) {
    { RdV = (RsV & (~(1<<uiV))); }
}

S2_tstbit_r(PdV, in RsV, in RtV) {
    { PdV = (((fCAST4_8u(RsV) & ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(1) << fSXTN(7,32,RtV)) : (fCAST4_8u(1) >>> -fSXTN(7,32,RtV)))) != 0) ? 0xff : 0x00); }
}

S4_ntstbit_r(PdV, in RsV, in RtV) {
    { PdV = (((fCAST4_8u(RsV) & ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(1) << fSXTN(7,32,RtV)) : (fCAST4_8u(1) >>> -fSXTN(7,32,RtV)))) == 0) ? 0xff : 0x00); }
}

S2_setbit_r(RdV, in RsV, in RtV) {
    { RdV = (RsV | ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(1) << fSXTN(7,32,RtV)) : (fCAST4_8u(1) >>> -fSXTN(7,32,RtV)))); }
}

S2_togglebit_r(RdV, in RsV, in RtV) {
    { RdV = (RsV ^ ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(1) << fSXTN(7,32,RtV)) : (fCAST4_8u(1) >>> -fSXTN(7,32,RtV)))); }
}

S2_clrbit_r(RdV, in RsV, in RtV) {
    { RdV = (RsV & (~(((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(1) << fSXTN(7,32,RtV)) : (fCAST4_8u(1) >>> -fSXTN(7,32,RtV)))))); }
}

S2_asr_i_vh(RddV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, (fGETHALF(i,RssV)>>uiV)); } }
}

S2_lsr_i_vh(RddV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, (fGETUHALF(i,RssV)>>uiV)); } }
}

S2_asl_i_vh(RddV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, (fGETHALF(i,RssV)<<uiV)); } }
}

S2_asr_r_vh(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fSXTN(16, 64, fGETHALF(i,RssV)) >> fSXTN(7,32,RtV)) : (fSXTN(16, 64, fGETHALF(i,RssV)) << -fSXTN(7,32,RtV)))); } }
}

S5_asrhub_rnd_sat(RdV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV, fSATUN(8, ((fGETHALF(i,RssV) >> uiV )+1)>>1)); } }
}

S5_asrhub_sat(RdV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV, fSATUN(8, fGETHALF(i,RssV) >> uiV)); } }
}

S5_vasrhrnd(RddV, in RssV, uiV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, ( ((fGETHALF(i,RssV) >> uiV)+1)>>1 )); } }
}

S2_asl_r_vh(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fSXTN(16, 64, fGETHALF(i,RssV)) << fSXTN(7,32,RtV)) : (fSXTN(16, 64, fGETHALF(i,RssV)) >> -fSXTN(7,32,RtV)))); } }
}

S2_lsr_r_vh(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, (((fSXTN(7,32,RtV)) < 0) ? ((fZXTN(16, 64, fGETUHALF(i,RssV)) << ((-(fSXTN(7,32,RtV))) - 1)) << 1) : (fZXTN(16, 64, fGETUHALF(i,RssV)) >> (fSXTN(7,32,RtV))))); } }
}

S2_lsl_r_vh(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fZXTN(16, 64, fGETUHALF(i,RssV)) << fSXTN(7,32,RtV)) : (fZXTN(16, 64, fGETUHALF(i,RssV)) >>> -fSXTN(7,32,RtV)))); } }
}

S2_asr_i_vw(RddV, in RssV, uiV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fGETWORD(i,RssV)>>uiV)); } }
}

S2_asr_i_svw_trun(RdV, in RssV, uiV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETHALF(0,(fGETWORD(i,RssV)>>uiV))); } }
}

S2_lsr_i_vw(RddV, in RssV, uiV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fGETUWORD(i,RssV)>>uiV)); } }
}

S2_asl_i_vw(RddV, in RssV, uiV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,(fGETWORD(i,RssV)<<uiV)); } }
}

S2_asr_r_vw(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8s(fGETWORD(i,RssV)) >> fSXTN(7,32,RtV)) : (fCAST4_8s(fGETWORD(i,RssV)) << -fSXTN(7,32,RtV)))); } }
}

S2_asl_r_vw(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8s(fGETWORD(i,RssV)) << fSXTN(7,32,RtV)) : (fCAST4_8s(fGETWORD(i,RssV)) >> -fSXTN(7,32,RtV)))); } }
}

S2_lsr_r_vw(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV, (((fSXTN(7,32,RtV)) < 0) ? ((fCAST4_8u(fGETUWORD(i,RssV)) << ((-(fSXTN(7,32,RtV))) - 1)) << 1) : (fCAST4_8u(fGETUWORD(i,RssV)) >> (fSXTN(7,32,RtV))))); } }
}

S2_lsl_r_vw(RddV, in RssV, in RtV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV, ((fSXTN(7,32,RtV) > 0) ? (fCAST4_8u(fGETUWORD(i,RssV)) << fSXTN(7,32,RtV)) : (fCAST4_8u(fGETUWORD(i,RssV)) >>> -fSXTN(7,32,RtV)))); } }
}

S2_vrndpackwh(RdV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETHALF(1,(fGETWORD(i,RssV)+0x08000))); } }
}

S2_vrndpackwhs(RdV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fGETHALF(1,fSATN(32, fGETWORD(i,RssV)+0x08000))); } }
}

S2_vsxtbh(RddV, in RsV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETBYTE(i,RsV)); } }
}

S2_vzxtbh(RddV, in RsV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fGETUBYTE(i,RsV)); } }
}

S2_vsathub(RdV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV,fSATUN(8,fGETHALF(i,RssV))); } }
}

S2_svsathub(RdV, in RsV) {
    { fSETBYTE(0,RdV,fSATUN(8,fGETHALF(0,RsV))); fSETBYTE(1,RdV,fSATUN(8,fGETHALF(1,RsV))); fSETBYTE(2,RdV,0); fSETBYTE(3,RdV,0); }
}

S2_svsathb(RdV, in RsV) {
    { fSETBYTE(0,RdV,fSATN(8,fGETHALF(0,RsV))); fSETBYTE(1,RdV,fSATN(8,fGETHALF(1,RsV))); fSETBYTE(2,RdV,0); fSETBYTE(3,RdV,0); }
}

S2_vsathb(RdV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV,fSATN(8,fGETHALF(i,RssV))); } }
}

S2_vtrunohb(RdV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV,fGETBYTE(i*2+1,RssV)); } }
}

S2_vtrunewh(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fGETHALF(0,RttV)); fSETHALF(1,RddV,fGETHALF(2,RttV)); fSETHALF(2,RddV,fGETHALF(0,RssV)); fSETHALF(3,RddV,fGETHALF(2,RssV)); }
}

S2_vtrunowh(RddV, in RssV, in RttV) {
    { fSETHALF(0,RddV,fGETHALF(1,RttV)); fSETHALF(1,RddV,fGETHALF(3,RttV)); fSETHALF(2,RddV,fGETHALF(1,RssV)); fSETHALF(3,RddV,fGETHALF(3,RssV)); }
}

S2_vtrunehb(RdV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RdV,fGETBYTE(i*2,RssV)); } }
}

S6_vtrunehb_ppp(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RddV,fGETBYTE(i*2,RttV)); fSETBYTE(i+4,RddV,fGETBYTE(i*2,RssV)); } }
}

S6_vtrunohb_ppp(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i,RddV,fGETBYTE(i*2+1,RttV)); fSETBYTE(i+4,RddV,fGETBYTE(i*2+1,RssV)); } }
}

S2_vsxthw(RddV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fGETHALF(i,RsV)); } }
}

S2_vzxthw(RddV, in RsV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fGETUHALF(i,RsV)); } }
}

S2_vsatwh(RdV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATN(16,fGETWORD(i,RssV))); } }
}

S2_vsatwuh(RdV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i,RdV,fSATUN(16,fGETWORD(i,RssV))); } }
}

S2_packhl(RddV, in RsV, in RtV) {
    { fSETHALF(0,RddV,fGETHALF(0,RtV)); fSETHALF(1,RddV,fGETHALF(0,RsV)); fSETHALF(2,RddV,fGETHALF(1,RtV)); fSETHALF(3,RddV,fGETHALF(1,RsV)); }
}

S2_vsathub_nopack(RddV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATUN(8,fGETHALF(i,RssV))); } }
}

S2_vsathb_nopack(RddV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETHALF(i,RddV,fSATN(8,fGETHALF(i,RssV))); } }
}

S2_vsatwh_nopack(RddV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATN(16,fGETWORD(i,RssV))); } }
}

S2_vsatwuh_nopack(RddV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETWORD(i,RddV,fSATUN(16,fGETWORD(i,RssV))); } }
}

S2_shuffob(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i*2 ,RddV,fGETBYTE(i*2+1,RssV)); fSETBYTE(i*2+1,RddV,fGETBYTE(i*2+1,RttV)); } }
}

S2_shuffeb(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<4;i++) { fSETBYTE(i*2 ,RddV,fGETBYTE(i*2,RttV)); fSETBYTE(i*2+1,RddV,fGETBYTE(i*2,RssV)); } }
}

S2_shuffoh(RddV, in RttV, in RssV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i*2 ,RddV,fGETHALF(i*2+1,RssV)); fSETHALF(i*2+1,RddV,fGETHALF(i*2+1,RttV)); } }
}

S2_shuffeh(RddV, in RssV, in RttV) {
    { int i; for (i=0;i<2;i++) { fSETHALF(i*2 ,RddV,fGETHALF(i*2,RttV)); fSETHALF(i*2+1,RddV,fGETHALF(i*2,RssV)); } }
}

S5_popcountp(RdV, in RssV) {
    { RdV = fCOUNTONES_8(RssV); }
}

S4_parity(RdV, in RsV, in RtV) {
    { RdV = 1&fCOUNTONES_4(RsV & RtV); }
}

S2_parityp(RdV, in RssV, in RttV) {
    { RdV = 1&fCOUNTONES_8(RssV & RttV); }
}

S2_lfsp(RddV, in RssV, in RttV) {
    { RddV = (fCAST8u(RssV) >> 1) | (fCAST8u((1&fCOUNTONES_8(RssV & RttV)))<<63) ; }
}

S2_clbnorm(RdV, in RsV) {
    { if (RsV == 0) { RdV = 0; } else { RdV = (fMAX(fCL1_4(RsV),fCL1_4(~RsV)))-1;} }
}

S4_clbaddi(RdV, in RsV, siV) {
    { RdV = (fMAX(fCL1_4(RsV),fCL1_4(~RsV)))+siV;}
}

S4_clbpnorm(RdV, in RssV) {
    { if (RssV == 0) { RdV = 0; } else { RdV = (fMAX(fCL1_8(RssV),fCL1_8(~RssV)))-1;}}
}

S4_clbpaddi(RdV, in RssV, siV) {
    { RdV = (fMAX(fCL1_8(RssV),fCL1_8(~RssV)))+siV;}
}

S2_clb(RdV, in RsV) {
    {RdV = fMAX(fCL1_4(RsV),fCL1_4(~RsV));}
}

S2_cl0(RdV, in RsV) {
    {RdV = fCL1_4(~RsV);}
}

S2_cl1(RdV, in RsV) {
    {RdV = fCL1_4(RsV);}
}

S2_clbp(RdV, in RssV) {
    {RdV = fMAX(fCL1_8(RssV),fCL1_8(~RssV));}
}

S2_cl0p(RdV, in RssV) {
    {RdV = fCL1_8(~RssV);}
}

S2_cl1p(RdV, in RssV) {
    {RdV = fCL1_8(RssV);}
}

SA1_addi(in RxV, siV) {
    { fIMMEXT(siV); RxV=RxV+siV;}
}

SA1_tfr(RdV, in RsV) {
    { RdV=RsV;}
}

SA1_seti(RdV, uiV) {
    { fIMMEXT(uiV); RdV=uiV;}
}

SA1_setin1(RdV) {
    { RdV=-1;}
}

SA1_clrtnew(RdV) {
    { if (fLSBNEW(P0N)) {RdV=0;} else {CANCEL;} }
}

SA1_clrfnew(RdV) {
    { if (fLSBNEW(~P0N)) {RdV=0;} else {CANCEL;} }
}

SA1_clrt(RdV) {
    { if ((fGETBIT(0, fREAD_P0()))) {RdV=0;} else {CANCEL;} }
}

SA1_clrf(RdV) {
    { if (fGETBIT(0, ~fREAD_P0())) {RdV=0;} else {CANCEL;} }
}

SA1_addsp(RdV, uiV) {
    { RdV=fREAD_SP()+uiV; }
}

SA1_inc(RdV, in RsV) {
    { RdV=RsV+1;}
}

SA1_dec(RdV, in RsV) {
    { RdV=RsV-1;}
}

SA1_addrx(in RxV, in RsV) {
    { RxV=RxV+RsV; }
}

SA1_zxtb(RdV, in RsV) {
    { RdV= fZXTN(8,32,RsV);}
}

SA1_and1(RdV, in RsV) {
    { RdV= RsV&1;}
}

SA1_sxtb(RdV, in RsV) {
    { RdV= fSXTN(8,32,RsV);}
}

SA1_zxth(RdV, in RsV) {
    { RdV= fZXTN(16,32,RsV);}
}

SA1_sxth(RdV, in RsV) {
    { RdV= fSXTN(16,32,RsV);}
}

SA1_combinezr(RddV, in RsV) {
    { fSETWORD(0,RddV,RsV); fSETWORD(1,RddV,0); }
}

SA1_combinerz(RddV, in RsV) {
    { fSETWORD(0,RddV,0); fSETWORD(1,RddV,RsV); }
}

SA1_combine0i(RddV, uiV) {
    { fSETWORD(0,RddV,uiV); fSETWORD(1,RddV,0); }
}

SA1_combine1i(RddV, uiV) {
    { fSETWORD(0,RddV,uiV); fSETWORD(1,RddV,1); }
}

SA1_combine2i(RddV, uiV) {
    { fSETWORD(0,RddV,uiV); fSETWORD(1,RddV,2); }
}

SA1_combine3i(RddV, uiV) {
    { fSETWORD(0,RddV,uiV); fSETWORD(1,RddV,3); }
}

SA1_cmpeqi(in RsV, uiV) {
    {P0 = ((RsV==uiV) ? 0xff : 0x00);;}
}

SL1_loadri_io(RdV, in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fLOAD(1,4,u,EA,RdV);}
}

SL1_loadrub_io(RdV, in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fLOAD(1,1,u,EA,RdV);}
}

SL2_loadrh_io(RdV, in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fLOAD(1,2,s,EA,RdV);}
}

SL2_loadruh_io(RdV, in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fLOAD(1,2,u,EA,RdV);}
}

SL2_loadrb_io(RdV, in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fLOAD(1,1,s,EA,RdV);}
}

SL2_loadri_sp(RdV, uiV) {
    size4u_t EA; {(EA = fREAD_SP() + uiV); fLOAD(1,4,u,EA,RdV);}
}

SL2_loadrd_sp(RddV, uiV) {
    size4u_t EA; {(EA = fREAD_SP() + uiV); fLOAD(1,8,u,EA,RddV);}
}

SL2_deallocframe() {
    size4u_t EA; { size8u_t tmp; (EA = fREAD_FP()); fLOAD(1,8,u,EA,tmp); tmp = fFRAME_UNSCRAMBLE(tmp); (LR = fGETWORD(1,tmp)); (FP = fGETWORD(0,tmp)); (SP = EA+8); }
}

SS1_storew_io(in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,4,EA,RtV);}
}

SS1_storeb_io(in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,1,EA,fGETBYTE(0,RtV));}
}

SS2_storeh_io(in RsV, in RtV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,2,EA,fGETHALF(0,RtV));}
}

SS2_stored_sp(in RttV, siV) {
    size4u_t EA; {(EA = fREAD_SP() + siV); fSTORE(1,8,EA,RttV);}
}

SS2_storew_sp(in RtV, uiV) {
    size4u_t EA; {(EA = fREAD_SP() + uiV); fSTORE(1,4,EA,RtV);}
}

SS2_storewi0(in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,4,EA,0);}
}

SS2_storebi0(in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,1,EA,0);}
}

SS2_storewi1(in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,4,EA,1);}
}

SS2_storebi1(in RsV, uiV) {
    size4u_t EA; {(EA = RsV + uiV); fSTORE(1,1,EA,1);}
}

SS2_allocframe(uiV) {
    size4u_t EA; { (EA = fREAD_SP() + -8); fSTORE(1,8,EA,fFRAME_SCRAMBLE((fCAST8_8u(fREAD_LR()) << 32) | fCAST4_4u(fREAD_FP()))); (FP = EA); fFRAMECHECK(EA-uiV,EA); (SP = EA-uiV); }
}
