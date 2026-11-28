/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@33333ABU?$_tlgWrapperByVal@$03@@334443@Z @ 0x1028350C
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284A88 (-DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284D98 (-FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x102869B9 (-OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10287C30 (-TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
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
        int a15,
        int a16,
        const char **a17)
{
  const char *v17; // edi
  unsigned int v18; // esi
  int v20; // ecx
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
  unsigned int v34; // ecx
  const char *v35; // edx
  _BYTE v38[32]; // [esp+10h] [ebp-F4h] BYREF
  const char *v39; // [esp+30h] [ebp-D4h]
  int v40; // [esp+34h] [ebp-D0h]
  unsigned int v41; // [esp+38h] [ebp-CCh]
  int v42; // [esp+3Ch] [ebp-C8h]
  const char *v43; // [esp+40h] [ebp-C4h]
  int v44; // [esp+44h] [ebp-C0h]
  unsigned int v45; // [esp+48h] [ebp-BCh]
  int v46; // [esp+4Ch] [ebp-B8h]
  const char *v47; // [esp+50h] [ebp-B4h]
  int v48; // [esp+54h] [ebp-B0h]
  unsigned int v49; // [esp+58h] [ebp-ACh]
  int v50; // [esp+5Ch] [ebp-A8h]
  const char *v51; // [esp+60h] [ebp-A4h]
  int v52; // [esp+64h] [ebp-A0h]
  unsigned int v53; // [esp+68h] [ebp-9Ch]
  int v54; // [esp+6Ch] [ebp-98h]
  const char *v55; // [esp+70h] [ebp-94h]
  int v56; // [esp+74h] [ebp-90h]
  unsigned int v57; // [esp+78h] [ebp-8Ch]
  int v58; // [esp+7Ch] [ebp-88h]
  const char *v59; // [esp+80h] [ebp-84h]
  int v60; // [esp+84h] [ebp-80h]
  unsigned int v61; // [esp+88h] [ebp-7Ch]
  int v62; // [esp+8Ch] [ebp-78h]
  int v63; // [esp+90h] [ebp-74h]
  int v64; // [esp+94h] [ebp-70h]
  int v65; // [esp+98h] [ebp-6Ch]
  int v66; // [esp+9Ch] [ebp-68h]
  const char *v67; // [esp+A0h] [ebp-64h]
  int v68; // [esp+A4h] [ebp-60h]
  unsigned int v69; // [esp+A8h] [ebp-5Ch]
  int v70; // [esp+ACh] [ebp-58h]
  const char *v71; // [esp+B0h] [ebp-54h]
  int v72; // [esp+B4h] [ebp-50h]
  unsigned int v73; // [esp+B8h] [ebp-4Ch]
  int v74; // [esp+BCh] [ebp-48h]
  int v75; // [esp+C0h] [ebp-44h]
  int v76; // [esp+C4h] [ebp-40h]
  int v77; // [esp+C8h] [ebp-3Ch]
  int v78; // [esp+CCh] [ebp-38h]
  int v79; // [esp+D0h] [ebp-34h]
  int v80; // [esp+D4h] [ebp-30h]
  int v81; // [esp+D8h] [ebp-2Ch]
  int v82; // [esp+DCh] [ebp-28h]
  int v83; // [esp+E0h] [ebp-24h]
  int v84; // [esp+E4h] [ebp-20h]
  int v85; // [esp+E8h] [ebp-1Ch]
  int v86; // [esp+ECh] [ebp-18h]
  const char *v87; // [esp+F0h] [ebp-14h]
  int v88; // [esp+F4h] [ebp-10h]
  int v89; // [esp+F8h] [ebp-Ch]
  int v90; // [esp+FCh] [ebp-8h]

  v17 = *a17;
  v18 = 1;
  if ( *a17 )
  {
    v20 = &(*a17)[strlen(*a17) + 1] - v17;
  }
  else
  {
    v17 = &byte_10036687;
    v20 = 1;
  }
  v83 = a16;
  v79 = a15;
  v75 = a14;
  v87 = v17;
  v89 = v20;
  v21 = *a13;
  v88 = 0;
  v90 = 0;
  v84 = 0;
  v86 = 0;
  v80 = 0;
  v82 = 0;
  v76 = 0;
  v78 = 0;
  v85 = 4;
  v81 = 4;
  v77 = 4;
  if ( v21 )
  {
    v22 = strlen(v21) + 1;
  }
  else
  {
    v21 = &byte_10036687;
    v22 = 1;
  }
  v71 = v21;
  v72 = 0;
  v73 = v22;
  v23 = *a12;
  v74 = 0;
  if ( v23 )
  {
    v24 = strlen(v23) + 1;
  }
  else
  {
    v23 = &byte_10036687;
    v24 = 1;
  }
  v63 = a11;
  v67 = v23;
  v68 = 0;
  v69 = v24;
  v25 = *a10;
  v70 = 0;
  v64 = 0;
  v65 = 4;
  v66 = 0;
  if ( v25 )
  {
    v26 = strlen(v25) + 1;
  }
  else
  {
    v25 = &byte_10036687;
    v26 = 1;
  }
  v59 = v25;
  v60 = 0;
  v61 = v26;
  v27 = *a9;
  v62 = 0;
  if ( v27 )
  {
    v28 = strlen(v27) + 1;
  }
  else
  {
    v27 = &byte_10036687;
    v28 = 1;
  }
  v55 = v27;
  v56 = 0;
  v57 = v28;
  v29 = *a8;
  v58 = 0;
  if ( v29 )
  {
    v30 = strlen(v29) + 1;
  }
  else
  {
    v29 = &byte_10036687;
    v30 = 1;
  }
  v51 = v29;
  v52 = 0;
  v53 = v30;
  v31 = *a7;
  v54 = 0;
  if ( v31 )
  {
    v32 = strlen(v31) + 1;
  }
  else
  {
    v31 = &byte_10036687;
    v32 = 1;
  }
  v47 = v31;
  v48 = 0;
  v49 = v32;
  v33 = *a6;
  v50 = 0;
  if ( v33 )
  {
    v34 = strlen(v33) + 1;
  }
  else
  {
    v33 = &byte_10036687;
    v34 = 1;
  }
  v43 = v33;
  v44 = 0;
  v45 = v34;
  v35 = *a5;
  v46 = 0;
  if ( v35 )
    v18 = strlen(v35) + 1;
  else
    v35 = &byte_10036687;
  v39 = v35;
  v40 = 0;
  v41 = v18;
  v42 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 0xFu, (PEVENT_DATA_DESCRIPTOR)v38);
}
