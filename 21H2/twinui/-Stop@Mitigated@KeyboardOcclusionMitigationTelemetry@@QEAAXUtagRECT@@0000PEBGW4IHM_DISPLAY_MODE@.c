/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1800A4F80
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800678CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A8F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?zInternalStop@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A50EC (-zInternalStop@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1800A512C (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x180290954 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180290954.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z @ 0x180290EF8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int32 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        unsigned __int8 a13,
        unsigned __int8 a14)
{
  __int64 v14; // rax
  int v19; // ecx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rax
  _DWORD *v23; // rdi
  _DWORD *v24; // rcx
  int v25; // ecx
  float v26; // xmm1_4
  __m128i v27; // xmm0
  float v28; // xmm1_4
  __m128i v29; // xmm0
  float v30; // xmm1_4
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  __m128i v37; // xmm0
  __m128i v38; // xmm0
  __m128i v39; // xmm0
  int v40; // r8d
  float v41; // xmm1_4
  __m128i v42; // xmm0
  float v43; // xmm1_4
  __m128i v44; // xmm0
  float v45; // xmm1_4
  __m128i v46; // xmm0
  float v47; // xmm1_4
  __m128i v48; // xmm0
  float v49; // xmm1_4
  __m128i v50; // xmm0
  float v51; // xmm1_4
  __m128i v52; // xmm0
  float v53; // xmm1_4
  __m128i v54; // xmm0
  float v55; // xmm1_4
  __m128i v56; // xmm0
  float v57; // xmm1_4
  __m128i v58; // xmm0
  float v59; // xmm1_4
  DWORD CurrentThreadId; // eax
  int v61; // edx
  char v62; // [rsp+190h] [rbp-80h] BYREF
  char v63; // [rsp+191h] [rbp-7Fh] BYREF
  _BYTE v64[2]; // [rsp+192h] [rbp-7Eh] BYREF
  float v65; // [rsp+194h] [rbp-7Ch] BYREF
  __int64 v66; // [rsp+198h] [rbp-78h] BYREF
  __int64 v67; // [rsp+1A0h] [rbp-70h] BYREF
  float v68; // [rsp+1A8h] [rbp-68h] BYREF
  unsigned __int32 v69; // [rsp+1ACh] [rbp-64h] BYREF
  unsigned __int32 v70; // [rsp+1B0h] [rbp-60h] BYREF
  unsigned __int32 v71; // [rsp+1B4h] [rbp-5Ch] BYREF
  unsigned __int32 v72; // [rsp+1B8h] [rbp-58h] BYREF
  unsigned __int32 v73; // [rsp+1BCh] [rbp-54h] BYREF
  float v74; // [rsp+1C0h] [rbp-50h] BYREF
  unsigned __int32 v75; // [rsp+1C4h] [rbp-4Ch] BYREF
  float v76; // [rsp+1C8h] [rbp-48h] BYREF
  unsigned __int32 v77; // [rsp+1CCh] [rbp-44h] BYREF
  float v78; // [rsp+1D0h] [rbp-40h] BYREF
  unsigned __int32 v79; // [rsp+1D4h] [rbp-3Ch] BYREF
  float v80; // [rsp+1D8h] [rbp-38h] BYREF
  unsigned __int32 v81; // [rsp+1DCh] [rbp-34h] BYREF
  float v82; // [rsp+1E0h] [rbp-30h] BYREF
  unsigned __int32 v83; // [rsp+1E4h] [rbp-2Ch] BYREF
  float v84; // [rsp+1E8h] [rbp-28h] BYREF
  unsigned __int32 v85; // [rsp+1ECh] [rbp-24h] BYREF
  float v86; // [rsp+1F0h] [rbp-20h] BYREF
  __int64 v87; // [rsp+1F4h] [rbp-1Ch] BYREF
  __int64 v88; // [rsp+1FCh] [rbp-14h] BYREF
  float v89; // [rsp+204h] [rbp-Ch] BYREF
  unsigned __int32 v90; // [rsp+208h] [rbp-8h] BYREF
  float v91; // [rsp+20Ch] [rbp-4h] BYREF
  unsigned __int32 v92; // [rsp+210h] [rbp+0h] BYREF
  float v93; // [rsp+214h] [rbp+4h] BYREF
  __int64 v94; // [rsp+218h] [rbp+8h] BYREF
  __int64 v95; // [rsp+220h] [rbp+10h] BYREF
  __int64 v96; // [rsp+228h] [rbp+18h] BYREF
  __int64 v97; // [rsp+230h] [rbp+20h] BYREF
  __int64 v98; // [rsp+238h] [rbp+28h] BYREF
  __int64 v99; // [rsp+240h] [rbp+30h] BYREF
  __int64 v100; // [rsp+248h] [rbp+38h] BYREF
  __int64 v101; // [rsp+250h] [rbp+40h] BYREF
  __int64 v102; // [rsp+258h] [rbp+48h] BYREF
  __int64 v103; // [rsp+260h] [rbp+50h] BYREF
  __int64 v104; // [rsp+268h] [rbp+58h] BYREF
  __int64 v105; // [rsp+270h] [rbp+60h] BYREF
  __int64 v106; // [rsp+278h] [rbp+68h] BYREF
  __int64 v107; // [rsp+280h] [rbp+70h] BYREF
  __int64 v108; // [rsp+288h] [rbp+78h] BYREF
  __int64 v109; // [rsp+2B0h] [rbp+A0h] BYREF

  v14 = *(_QWORD *)(a1 + 48);
  v19 = *(_DWORD *)(v14 + 76);
  if ( v19 < 0 && v19 == *(_DWORD *)(v14 + 84) )
    v20 = v14 + 80;
  else
    v20 = 0LL;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v22 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
          v21,
          _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
  if ( v20 )
  {
    v24 = *(_DWORD **)(v22 + 8);
    if ( *v24 > 5u && tlgKeywordOn((__int64)v24, 0x400000000000LL) )
    {
      v26 = (float)*(int *)(a6 + 8);
      v65 = (float)*(int *)(a6 + 12);
      v27 = _mm_cvtsi32_si128(*(_DWORD *)(a6 + 4));
      *(float *)&v66 = v26;
      v28 = (float)*(int *)a6;
      HIDWORD(v66) = _mm_cvtepi32_ps(v27).m128_u32[0];
      v29 = _mm_cvtsi32_si128(*(_DWORD *)(a5 + 12));
      *(float *)&v67 = v28;
      v30 = (float)*(int *)(a5 + 8);
      HIDWORD(v67) = _mm_cvtepi32_ps(v29).m128_u32[0];
      v31 = _mm_cvtsi32_si128(*(_DWORD *)(a5 + 4));
      v68 = v30;
      v32 = _mm_cvtsi32_si128(*(_DWORD *)a5);
      v83 = a14;
      LODWORD(v84) = a13;
      LOBYTE(v109) = a12;
      v62 = a11;
      v69 = _mm_cvtepi32_ps(v31).m128_u32[0];
      v33 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 12));
      v70 = _mm_cvtepi32_ps(v32).m128_u32[0];
      v34 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 8));
      v63 = a10;
      v64[0] = a9;
      v85 = a8;
      v105 = a7;
      v71 = _mm_cvtepi32_ps(v33).m128_u32[0];
      v35 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 4));
      v72 = _mm_cvtepi32_ps(v34).m128_u32[0];
      *(float *)v34.m128i_i32 = (float)*(int *)a4;
      v73 = _mm_cvtepi32_ps(v35).m128_u32[0];
      v36 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 12));
      v74 = *(float *)v34.m128i_i32;
      *(float *)v34.m128i_i32 = (float)*(int *)(a3 + 8);
      v75 = _mm_cvtepi32_ps(v36).m128_u32[0];
      v37 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 4));
      v76 = *(float *)v34.m128i_i32;
      *(float *)v34.m128i_i32 = (float)*(int *)a3;
      v77 = _mm_cvtepi32_ps(v37).m128_u32[0];
      v38 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 12));
      v78 = *(float *)v34.m128i_i32;
      *(float *)v34.m128i_i32 = (float)*(int *)(a2 + 8);
      v79 = _mm_cvtepi32_ps(v38).m128_u32[0];
      v39 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 4));
      v80 = *(float *)v34.m128i_i32;
      *(float *)v34.m128i_i32 = (float)*(int *)a2;
      v81 = _mm_cvtepi32_ps(v39).m128_u32[0];
      v82 = *(float *)v34.m128i_i32;
      v94 = 0LL;
      v40 = *(_QWORD *)(a1 + 48) + 8;
      v82 = *(float *)v34.m128i_i32;
      v103 = *(_QWORD *)(v20 + 112);
      v102 = *(_QWORD *)(v20 + 104);
      v86 = *(float *)(v20 + 96);
      v101 = *(_QWORD *)(v20 + 88);
      v100 = *(_QWORD *)(v20 + 80);
      LODWORD(v87) = *(_DWORD *)(v20 + 72);
      v99 = *(_QWORD *)(v20 + 64);
      HIDWORD(v87) = *(_DWORD *)(v20 + 24);
      v98 = *(_QWORD *)(v20 + 16);
      LODWORD(v88) = *(_DWORD *)v20;
      v97 = *(_QWORD *)(v20 + 120);
      HIDWORD(v88) = *(_DWORD *)(v20 + 56);
      v96 = *(_QWORD *)(v20 + 48);
      v89 = *(float *)(v20 + 4);
      v104 = 50331648LL;
      v95 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v25,
        (int)&dword_1804EBF14,
        v40,
        (__int64)&v94,
        (__int64)&v95,
        (__int64)&v89,
        (__int64)&v96,
        (__int64)&v88 + 4,
        (__int64)&v97,
        (__int64)&v88,
        (__int64)&v98,
        (__int64)&v87 + 4,
        (__int64)&v99,
        (__int64)&v87,
        (__int64)&v100,
        (__int64)&v101,
        (__int64)&v86,
        (__int64)&v102,
        (__int64)&v103,
        (__int64)&v104,
        (__int64)&v82,
        (__int64)&v81,
        (__int64)&v80,
        (__int64)&v79,
        (__int64)&v78,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)&v75,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67 + 4,
        (__int64)&v67,
        (__int64)&v66 + 4,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v105,
        (__int64)&v85,
        (__int64)v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v109,
        (__int64)&v84,
        (__int64)&v83);
    }
  }
  else
  {
    v23 = *(_DWORD **)(v22 + 8);
    if ( *v23 > 5u && tlgKeywordOn(*(_QWORD *)(v22 + 8), 0x400000000000LL) )
    {
      v41 = (float)*(int *)(a6 + 8);
      v89 = (float)*(int *)(a6 + 12);
      v42 = _mm_cvtsi32_si128(*(_DWORD *)(a6 + 4));
      *((float *)&v88 + 1) = v41;
      v43 = (float)*(int *)a6;
      LODWORD(v88) = _mm_cvtepi32_ps(v42).m128_u32[0];
      v44 = _mm_cvtsi32_si128(*(_DWORD *)(a5 + 12));
      *((float *)&v87 + 1) = v43;
      v45 = (float)*(int *)(a5 + 8);
      LODWORD(v87) = _mm_cvtepi32_ps(v44).m128_u32[0];
      v46 = _mm_cvtsi32_si128(*(_DWORD *)(a5 + 4));
      v86 = v45;
      v47 = (float)*(int *)a5;
      v85 = _mm_cvtepi32_ps(v46).m128_u32[0];
      v48 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 12));
      v84 = v47;
      v49 = (float)*(int *)(a4 + 8);
      v83 = _mm_cvtepi32_ps(v48).m128_u32[0];
      v50 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 4));
      v82 = v49;
      v51 = (float)*(int *)a4;
      v81 = _mm_cvtepi32_ps(v50).m128_u32[0];
      v52 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 12));
      v80 = v51;
      v53 = (float)*(int *)(a3 + 8);
      v79 = _mm_cvtepi32_ps(v52).m128_u32[0];
      v54 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 4));
      v78 = v53;
      v55 = (float)*(int *)a3;
      v77 = _mm_cvtepi32_ps(v54).m128_u32[0];
      v56 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 12));
      v76 = v55;
      v57 = (float)*(int *)(a2 + 8);
      v75 = _mm_cvtepi32_ps(v56).m128_u32[0];
      v58 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 4));
      v74 = v57;
      v59 = (float)*(int *)a2;
      v73 = _mm_cvtepi32_ps(v58).m128_u32[0];
      v72 = LODWORD(v59);
      CurrentThreadId = GetCurrentThreadId();
      v61 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v71 = a14;
      v70 = a13;
      LOBYTE(v109) = a12;
      v64[0] = a11;
      v63 = a10;
      v69 = a8;
      v62 = a9;
      v106 = a7;
      v68 = v89;
      v67 = v88;
      v66 = v87;
      v65 = v86;
      v90 = v85;
      v108 = 0LL;
      v91 = v84;
      v92 = v83;
      v93 = v82;
      LODWORD(v94) = v81;
      *(float *)&v95 = v80;
      LODWORD(v96) = v79;
      *(float *)&v97 = v78;
      LODWORD(v98) = v77;
      *(float *)&v99 = v76;
      LODWORD(v100) = v75;
      *(float *)&v101 = v74;
      LODWORD(v102) = v73;
      *(float *)&v103 = v59;
      LODWORD(v104) = CurrentThreadId;
      v107 = 50331648LL;
      LODWORD(v105) = v61;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v23,
        (int)&dword_1804EBD4E,
        (__int64)&v108,
        (__int64)&v105,
        (__int64)&v104,
        (__int64)&v107,
        (__int64)&v103,
        (__int64)&v102,
        (__int64)&v101,
        (__int64)&v100,
        (__int64)&v99,
        (__int64)&v98,
        (__int64)&v97,
        (__int64)&v96,
        (__int64)&v95,
        (__int64)&v94,
        (__int64)&v93,
        (__int64)&v92,
        (__int64)&v91,
        (__int64)&v90,
        (__int64)&v65,
        (__int64)&v66,
        (__int64)&v66 + 4,
        (__int64)&v67,
        (__int64)&v67 + 4,
        (__int64)&v68,
        (__int64)&v106,
        (__int64)&v69,
        (__int64)&v62,
        (__int64)&v63,
        (__int64)v64,
        (__int64)&v109,
        (__int64)&v70,
        (__int64)&v71);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
