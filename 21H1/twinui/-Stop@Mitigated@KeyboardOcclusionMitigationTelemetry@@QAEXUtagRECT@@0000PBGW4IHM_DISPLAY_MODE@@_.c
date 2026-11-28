/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x10141733
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645634444444444444444444464ABU?$_tlgWrapperByVal@$00@@77744@Z @ 0x1009A337 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4344444444444444444444ABU?$_tlgWrapSz@G@@4ABU?$_tlgWrapperByVal@$00@@66644@Z @ 0x1009A8DB (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ @ 0x100AED2D (-Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CF5FF (-IgnoreCurrentThread@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0.c)
 */

void __thiscall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        int this,
        int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29)
{
  int v30; // eax
  int v31; // ecx
  float *v32; // esi
  struct KeyboardOcclusionMitigationLogging *v33; // eax
  _QWORD *v34; // ecx
  int v35; // ecx
  _QWORD *v36; // eax
  DWORD CurrentThreadId; // eax
  int v38; // edi
  int v39; // edx
  int v40; // ecx
  char v41; // [esp+10h] [ebp-D0h] BYREF
  char v42; // [esp+11h] [ebp-CFh] BYREF
  char v43; // [esp+12h] [ebp-CEh] BYREF
  char v44; // [esp+13h] [ebp-CDh] BYREF
  int v45; // [esp+14h] [ebp-CCh] BYREF
  int v46; // [esp+18h] [ebp-C8h] BYREF
  int v47; // [esp+1Ch] [ebp-C4h] BYREF
  int v48; // [esp+20h] [ebp-C0h] BYREF
  int v49; // [esp+24h] [ebp-BCh] BYREF
  int v50; // [esp+28h] [ebp-B8h] BYREF
  int v51; // [esp+2Ch] [ebp-B4h] BYREF
  int v52; // [esp+30h] [ebp-B0h] BYREF
  int v53; // [esp+34h] [ebp-ACh] BYREF
  int v54; // [esp+38h] [ebp-A8h] BYREF
  int v55; // [esp+3Ch] [ebp-A4h] BYREF
  int v56; // [esp+40h] [ebp-A0h] BYREF
  int v57; // [esp+44h] [ebp-9Ch] BYREF
  int v58; // [esp+48h] [ebp-98h] BYREF
  int v59; // [esp+4Ch] [ebp-94h] BYREF
  int v60; // [esp+50h] [ebp-90h] BYREF
  int v61; // [esp+54h] [ebp-8Ch] BYREF
  int v62; // [esp+58h] [ebp-88h] BYREF
  int v63; // [esp+5Ch] [ebp-84h] BYREF
  int v64; // [esp+60h] [ebp-80h] BYREF
  int v65; // [esp+64h] [ebp-7Ch] BYREF
  int v66; // [esp+68h] [ebp-78h] BYREF
  float v67; // [esp+6Ch] [ebp-74h] BYREF
  float v68; // [esp+70h] [ebp-70h] BYREF
  float v69; // [esp+74h] [ebp-6Ch] BYREF
  float v70; // [esp+78h] [ebp-68h] BYREF
  float v71; // [esp+7Ch] [ebp-64h] BYREF
  float v72; // [esp+80h] [ebp-60h] BYREF
  float v73; // [esp+84h] [ebp-5Ch] BYREF
  float v74; // [esp+88h] [ebp-58h] BYREF
  float v75; // [esp+8Ch] [ebp-54h] BYREF
  float v76; // [esp+90h] [ebp-50h] BYREF
  float v77; // [esp+94h] [ebp-4Ch] BYREF
  float v78; // [esp+98h] [ebp-48h] BYREF
  float v79; // [esp+9Ch] [ebp-44h] BYREF
  float v80; // [esp+A0h] [ebp-40h] BYREF
  float v81; // [esp+A4h] [ebp-3Ch] BYREF
  float v82; // [esp+A8h] [ebp-38h] BYREF
  float v83; // [esp+ACh] [ebp-34h] BYREF
  int v84; // [esp+B0h] [ebp-30h] BYREF
  float v85; // [esp+B4h] [ebp-2Ch] BYREF
  int v86[2]; // [esp+B8h] [ebp-28h] BYREF
  int v87[2]; // [esp+C0h] [ebp-20h] BYREF
  int v88; // [esp+C8h] [ebp-18h] BYREF
  int v89; // [esp+CCh] [ebp-14h] BYREF
  int v90; // [esp+D0h] [ebp-10h] BYREF
  int v91; // [esp+D4h] [ebp-Ch] BYREF
  _DWORD v92[2]; // [esp+D8h] [ebp-8h] BYREF

  v30 = *(_DWORD *)(this + 24);
  v31 = *(_DWORD *)(v30 + 60);
  if ( v31 >= 0 || (v32 = (float *)(v30 + 64), v31 != *(_DWORD *)(v30 + 68)) )
    v32 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v33 = KeyboardOcclusionMitigationLogging::Instance();
  if ( v32 )
  {
    v34 = (_QWORD *)*((_DWORD *)v33 + 1);
    if ( *(_DWORD *)v34 > 5u && _tlgKeywordOn(v34, 0x400000000000LL) )
    {
      v84 = a9;
      LODWORD(v85) = a8;
      *(float *)&v45 = (float)a29;
      v41 = a7;
      v42 = a6;
      *(float *)&v46 = (float)a28;
      v43 = a5;
      v44 = a4;
      *(float *)&v47 = (float)a27;
      v67 = *(float *)&a3;
      v68 = *(float *)&a2;
      *(float *)&v48 = (float)a26;
      *(float *)&v49 = (float)a25;
      *(float *)&v50 = (float)a24;
      *(float *)&v51 = (float)a23;
      v87[0] = 50331648;
      v87[1] = 0;
      *(float *)&v52 = (float)a22;
      v86[0] = 0x1000000;
      v86[1] = 0;
      *(float *)&v53 = (float)a21;
      *(float *)&v54 = (float)a20;
      *(float *)&v55 = (float)a19;
      *(float *)&v56 = (float)a18;
      *(float *)&v57 = (float)a17;
      *(float *)&v58 = (float)a16;
      *(float *)&v59 = (float)a15;
      *(float *)&v60 = (float)a14;
      *(float *)&v61 = (float)a13;
      *(float *)&v62 = (float)a12;
      *(float *)&v63 = (float)a11;
      *(float *)&v64 = (float)a10;
      v69 = COERCE_FLOAT(v87);
      v70 = v32[16];
      v71 = v32[15];
      v72 = v32[14];
      v73 = v32[13];
      v74 = v32[12];
      v75 = v32[11];
      v76 = v32[10];
      v77 = v32[4];
      v78 = v32[3];
      v79 = *v32;
      v80 = v32[17];
      v81 = v32[8];
      v82 = v32[7];
      v83 = v32[1];
      *(float *)&v65 = COERCE_FLOAT(v86);
      *(float *)&v66 = COERCE_FLOAT(`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v35,
        (int)&byte_1005BA8B,
        (const GUID *)(*(_DWORD *)(this + 24) + 8),
        v35,
        &v66,
        &v65,
        (int)&v83,
        (const char **)&v82,
        (int)&v81,
        (const char **)&v80,
        (int)&v79,
        (int *)&v78,
        (int)&v77,
        (const char **)&v76,
        (int)&v75,
        (const char **)&v74,
        (int *)&v73,
        (int)&v72,
        (const char **)&v71,
        (int *)&v70,
        (int *)&v69,
        (int)&v64,
        (int)&v63,
        (int)&v62,
        (int)&v61,
        (int)&v60,
        (int)&v59,
        (int)&v58,
        (int)&v57,
        (int)&v56,
        (int)&v55,
        (int)&v54,
        (int)&v53,
        (int)&v52,
        (int)&v51,
        (int)&v50,
        (int)&v49,
        (int)&v48,
        (int)&v47,
        (int)&v46,
        (int)&v45,
        (int *)&v68,
        (int)&v67,
        (int)&v44,
        (int)&v43,
        (int)&v42,
        (int)&v41,
        (int)&v85,
        (int)&v84);
    }
  }
  else
  {
    v36 = (_QWORD *)*((_DWORD *)v33 + 1);
    v87[0] = (int)v36;
    if ( *(_DWORD *)v36 > 5u && _tlgKeywordOn(v36, 0x400000000000LL) )
    {
      v92[0] = 50331648;
      v92[1] = 0;
      *(float *)&v66 = (float)a29;
      *(float *)&v65 = (float)a28;
      v83 = (float)a27;
      v82 = (float)a26;
      v81 = (float)a25;
      v80 = (float)a24;
      v79 = (float)a23;
      v78 = (float)a22;
      v77 = (float)a21;
      v76 = (float)a20;
      v75 = (float)a19;
      v74 = (float)a18;
      v73 = (float)a17;
      v72 = (float)a16;
      v71 = (float)a15;
      v70 = (float)a14;
      v69 = (float)a13;
      v68 = (float)a12;
      v67 = (float)a11;
      v85 = (float)a10;
      CurrentThreadId = GetCurrentThreadId();
      v38 = *(_DWORD *)(this + 24);
      v39 = *(_DWORD *)(v38 + 60);
      v42 = a5;
      v41 = a4;
      v63 = a3;
      v62 = a2;
      v61 = v66;
      v60 = v65;
      *(float *)&v59 = v83;
      *(float *)&v58 = v82;
      *(float *)&v57 = v81;
      v84 = a9;
      v40 = a8;
      *(float *)&v56 = v80;
      v64 = a8;
      *(float *)&v55 = v79;
      *(float *)&v54 = v78;
      v44 = a7;
      LOBYTE(v40) = a6;
      *(float *)&v53 = v77;
      v43 = a6;
      *(float *)&v52 = v76;
      *(float *)&v51 = v75;
      *(float *)&v50 = v74;
      *(float *)&v49 = v73;
      *(float *)&v48 = v72;
      *(float *)&v47 = v71;
      *(float *)&v46 = v70;
      *(float *)&v45 = v69;
      v88 = LODWORD(v68);
      v89 = LODWORD(v67);
      v90 = LODWORD(v85);
      *(float *)&v66 = COERCE_FLOAT(v92);
      v91 = CurrentThreadId;
      v86[0] = v39;
      *(float *)&v65 = COERCE_FLOAT(`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v87[0],
        (int)dword_1005B884,
        (LPCGUID)(v38 + 8),
        v40,
        &v65,
        (int)v86,
        (int)&v91,
        &v66,
        (int)&v90,
        (int)&v89,
        (int)&v88,
        (int)&v45,
        (int)&v46,
        (int)&v47,
        (int)&v48,
        (int)&v49,
        (int)&v50,
        (int)&v51,
        (int)&v52,
        (int)&v53,
        (int)&v54,
        (int)&v55,
        (int)&v56,
        (int)&v57,
        (int)&v58,
        (int)&v59,
        (int)&v60,
        (int)&v61,
        &v62,
        (int)&v63,
        (int)&v41,
        (int)&v42,
        (int)&v43,
        (int)&v44,
        (int)&v64,
        (int)&v84);
    }
  }
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((_DWORD *)this);
}
