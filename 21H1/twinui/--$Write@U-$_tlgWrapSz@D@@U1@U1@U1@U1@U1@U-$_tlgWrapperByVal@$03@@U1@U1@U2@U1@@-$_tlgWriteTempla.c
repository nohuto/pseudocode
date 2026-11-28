/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@33333ABU?$_tlgWrapperByVal@$03@@3343@Z @ 0x102832CF
 * Callers:
 *     ?DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284BC2 (-DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const char **a5,
        const char **a6,
        const char **a7,
        const char **a8,
        const char **a9,
        const char **a10,
        int a11,
        const char **a12,
        const char **a13,
        int a14,
        const char **a15)
{
  const char *v15; // edi
  unsigned int v16; // esi
  int v18; // ecx
  const char *v19; // edx
  unsigned int v20; // ecx
  const char *v21; // edx
  unsigned int v22; // ecx
  const char *v23; // edx
  unsigned int v24; // ecx
  const char *v25; // edx
  unsigned int v26; // ecx
  const char *v27; // edx
  unsigned int v28; // ecx
  const char *v29; // edx
  unsigned int v30; // ecx
  const char *v31; // edx
  unsigned int v32; // ecx
  const char *v33; // edx
  _BYTE v36[32]; // [esp+10h] [ebp-D4h] BYREF
  const char *v37; // [esp+30h] [ebp-B4h]
  int v38; // [esp+34h] [ebp-B0h]
  unsigned int v39; // [esp+38h] [ebp-ACh]
  int v40; // [esp+3Ch] [ebp-A8h]
  const char *v41; // [esp+40h] [ebp-A4h]
  int v42; // [esp+44h] [ebp-A0h]
  unsigned int v43; // [esp+48h] [ebp-9Ch]
  int v44; // [esp+4Ch] [ebp-98h]
  const char *v45; // [esp+50h] [ebp-94h]
  int v46; // [esp+54h] [ebp-90h]
  unsigned int v47; // [esp+58h] [ebp-8Ch]
  int v48; // [esp+5Ch] [ebp-88h]
  const char *v49; // [esp+60h] [ebp-84h]
  int v50; // [esp+64h] [ebp-80h]
  unsigned int v51; // [esp+68h] [ebp-7Ch]
  int v52; // [esp+6Ch] [ebp-78h]
  const char *v53; // [esp+70h] [ebp-74h]
  int v54; // [esp+74h] [ebp-70h]
  unsigned int v55; // [esp+78h] [ebp-6Ch]
  int v56; // [esp+7Ch] [ebp-68h]
  const char *v57; // [esp+80h] [ebp-64h]
  int v58; // [esp+84h] [ebp-60h]
  unsigned int v59; // [esp+88h] [ebp-5Ch]
  int v60; // [esp+8Ch] [ebp-58h]
  int v61; // [esp+90h] [ebp-54h]
  int v62; // [esp+94h] [ebp-50h]
  int v63; // [esp+98h] [ebp-4Ch]
  int v64; // [esp+9Ch] [ebp-48h]
  const char *v65; // [esp+A0h] [ebp-44h]
  int v66; // [esp+A4h] [ebp-40h]
  unsigned int v67; // [esp+A8h] [ebp-3Ch]
  int v68; // [esp+ACh] [ebp-38h]
  const char *v69; // [esp+B0h] [ebp-34h]
  int v70; // [esp+B4h] [ebp-30h]
  unsigned int v71; // [esp+B8h] [ebp-2Ch]
  int v72; // [esp+BCh] [ebp-28h]
  int v73; // [esp+C0h] [ebp-24h]
  int v74; // [esp+C4h] [ebp-20h]
  int v75; // [esp+C8h] [ebp-1Ch]
  int v76; // [esp+CCh] [ebp-18h]
  const char *v77; // [esp+D0h] [ebp-14h]
  int v78; // [esp+D4h] [ebp-10h]
  int v79; // [esp+D8h] [ebp-Ch]
  int v80; // [esp+DCh] [ebp-8h]

  v15 = *a15;
  v16 = 1;
  if ( *a15 )
  {
    v18 = &(*a15)[strlen(*a15) + 1] - v15;
  }
  else
  {
    v15 = &byte_10036687;
    v18 = 1;
  }
  v73 = a14;
  v77 = v15;
  v78 = 0;
  v79 = v18;
  v19 = *a13;
  v80 = 0;
  v74 = 0;
  v75 = 4;
  v76 = 0;
  if ( v19 )
  {
    v20 = strlen(v19) + 1;
  }
  else
  {
    v19 = &byte_10036687;
    v20 = 1;
  }
  v69 = v19;
  v70 = 0;
  v71 = v20;
  v21 = *a12;
  v72 = 0;
  if ( v21 )
  {
    v22 = strlen(v21) + 1;
  }
  else
  {
    v21 = &byte_10036687;
    v22 = 1;
  }
  v61 = a11;
  v65 = v21;
  v66 = 0;
  v67 = v22;
  v23 = *a10;
  v68 = 0;
  v62 = 0;
  v63 = 4;
  v64 = 0;
  if ( v23 )
  {
    v24 = strlen(v23) + 1;
  }
  else
  {
    v23 = &byte_10036687;
    v24 = 1;
  }
  v57 = v23;
  v58 = 0;
  v59 = v24;
  v25 = *a9;
  v60 = 0;
  if ( v25 )
  {
    v26 = strlen(v25) + 1;
  }
  else
  {
    v25 = &byte_10036687;
    v26 = 1;
  }
  v53 = v25;
  v54 = 0;
  v55 = v26;
  v27 = *a8;
  v56 = 0;
  if ( v27 )
  {
    v28 = strlen(v27) + 1;
  }
  else
  {
    v27 = &byte_10036687;
    v28 = 1;
  }
  v49 = v27;
  v50 = 0;
  v51 = v28;
  v29 = *a7;
  v52 = 0;
  if ( v29 )
  {
    v30 = strlen(v29) + 1;
  }
  else
  {
    v29 = &byte_10036687;
    v30 = 1;
  }
  v45 = v29;
  v46 = 0;
  v47 = v30;
  v31 = *a6;
  v48 = 0;
  if ( v31 )
  {
    v32 = strlen(v31) + 1;
  }
  else
  {
    v31 = &byte_10036687;
    v32 = 1;
  }
  v41 = v31;
  v42 = 0;
  v43 = v32;
  v33 = *a5;
  v44 = 0;
  if ( v33 )
    v16 = strlen(v33) + 1;
  else
    v33 = &byte_10036687;
  v37 = v33;
  v38 = 0;
  v39 = v16;
  v40 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 0xDu, (PEVENT_DATA_DESCRIPTOR)v36);
}
