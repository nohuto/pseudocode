/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C014E268
 * Callers:
 *     IppCommitSetAllGlobalParameters @ 0x1C014D9B0 (IppCommitSetAllGlobalParameters.c)
 *     IppInitializeProtocolSettings @ 0x1C014DB50 (IppInitializeProtocolSettings.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0153BFC (IppSetDhcpOperationalStatus.c)
 *     IppProtocolFlushPaths @ 0x1C0159F80 (IppProtocolFlushPaths.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C016974C (IppUpdateAllProtocolCompartments.c)
 *     IppLoopbackUpdateECs @ 0x1C016CB30 (IppLoopbackUpdateECs.c)
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rcx
  int v8; // ett
  unsigned __int64 v9; // rcx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int16 v20; // ax
  char v21; // al
  char v22; // al
  char v23; // al
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // eax
  int v31; // esi
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  char v36; // cl
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  int v49; // eax
  char v50; // al
  char v51; // al
  __int64 v52; // rdx
  char v53; // al
  __int64 result; // rax
  int v55; // edx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 19776) = *(_DWORD *)a2;
  v5 = *(_DWORD *)(a2 + 4);
  if ( v5 != -1 )
  {
    v6 = 2 * v5;
    if ( (unsigned int)(2 * v5) >> 1 != v5 )
      v6 = -1;
    *(_DWORD *)(a1 + 19784) += *(_DWORD *)(a1 + 19800);
    *(_DWORD *)(a1 + 19796) = v6;
    do
    {
      v7 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v8 = IppRandomValue;
    }
    while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v7, IppRandomValue) );
    v9 = ((unsigned __int64)v6 * v7) >> 32;
    *(_DWORD *)(a1 + 19784) -= v9;
    *(_DWORD *)(a1 + 19800) = v9;
  }
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 != -1 )
  {
    v11 = 2 * v10;
    if ( (unsigned int)(2 * v10) >> 1 != v10 )
      v11 = -1;
    *(_DWORD *)(a1 + 19780) = v11;
  }
  v12 = *(_DWORD *)(a2 + 12);
  if ( v12 != -1 )
  {
    v13 = 2 * v12;
    if ( (unsigned int)(2 * v12) >> 1 != v12 )
      v13 = -1;
    *(_DWORD *)(a1 + 19784) = v13 - *(_DWORD *)(a1 + 19800);
  }
  v14 = *(_DWORD *)(a2 + 16);
  if ( v14 != -1 )
    *(_DWORD *)(a1 + 19788) = v14;
  v15 = *(_DWORD *)(a2 + 20);
  if ( v15 != -1 )
  {
    v16 = 2 * v15;
    if ( (unsigned int)(2 * v15) >> 1 != v15 )
      v16 = -1;
    *(_DWORD *)(a1 + 19792) = v16;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 19664) = *(_BYTE *)(a2 + 24);
  v17 = *(_DWORD *)(a2 + 28);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 19668) = v17;
  v18 = *(_DWORD *)(a2 + 32);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 19672) = v18;
  v19 = *(_DWORD *)(a2 + 36);
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 22516) = v19;
  v20 = *(_WORD *)(a2 + 138);
  if ( v20 != -1 )
    *(_WORD *)(a1 + 22528) = v20;
  v21 = *(_BYTE *)(a2 + 124);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 19732) = v21;
  v22 = *(_BYTE *)(a2 + 125);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 19733) = v22;
  v23 = *(_BYTE *)(a2 + 126);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 19734) = v23;
  if ( *(_DWORD *)(a2 + 60) != -1 )
    *(_BYTE *)(a1 + 19735) = *(_BYTE *)(a2 + 60);
  v24 = *(_DWORD *)(a2 + 48);
  if ( v24 != -1 )
  {
    v25 = 2 * v24;
    if ( (unsigned int)(2 * v24) >> 1 != v24 )
      v25 = -1;
    *(_DWORD *)(a1 + 19736) = v25;
  }
  v26 = *(_DWORD *)(a2 + 52);
  if ( v26 != -1 )
  {
    v27 = 2 * v26;
    if ( (unsigned int)(2 * v26) >> 1 != v26 )
      v27 = -1;
    *(_DWORD *)(a1 + 19740) = v27;
  }
  v28 = *(unsigned int *)(a2 + 56);
  if ( (_DWORD)v28 != -1 )
  {
    v29 = 2 * v28;
    if ( (unsigned int)(2 * v28) >> 1 != (_DWORD)v28 )
      v29 = -1;
    *(_DWORD *)(a1 + 19744) = v29;
  }
  v30 = *(_DWORD *)(a2 + 64);
  v31 = -1;
  if ( v30 != -1 )
    *(_DWORD *)(a1 + 19748) = v30;
  if ( (char *)a1 == Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 19756) = *(_OWORD *)(a2 + 68);
    v32 = *(_DWORD *)(a2 + 84);
    if ( v32 != -1 )
      *(_DWORD *)(a1 + 19772) = v32;
  }
  v33 = *(_DWORD *)(a2 + 88);
  if ( v33 != -1 )
    *(_DWORD *)(a1 + 19684) = v33;
  v34 = *(_DWORD *)(a2 + 92);
  if ( v34 != -1 )
    *(_DWORD *)(a1 + 19688) = v34;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 19692) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 19692) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 19692) = 3;
      break;
  }
  v35 = *(_DWORD *)(a2 + 100);
  if ( v35 != -1 )
    *(_DWORD *)(a1 + 19696) = v35;
  v36 = *(_BYTE *)(a2 + 104);
  if ( v36 != -1 )
    *(_DWORD *)(a1 + 19700) = v36 == 0;
  v37 = *(_BYTE *)(a2 + 105);
  if ( v37 != -1 )
    *(_BYTE *)(a1 + 19704) = v37;
  v38 = *(_BYTE *)(a2 + 106);
  if ( v38 != -1 )
    *(_BYTE *)(a1 + 19705) = v38;
  v39 = *(_BYTE *)(a2 + 107);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 19706) = v39;
  v40 = *(_BYTE *)(a2 + 108);
  if ( v40 != -1 )
    *(_BYTE *)(a1 + 19707) = v40;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v41 = *(_BYTE *)(a2 + 110);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 19709) = v41;
  v42 = *(_BYTE *)(a2 + 111);
  if ( v42 != -1 )
    *(_BYTE *)(a1 + 19710) = v42 != 0;
  v43 = *(_BYTE *)(a2 + 112);
  if ( v43 != -1 )
    *(_BYTE *)(a1 + 19711) = v43 != 0;
  v44 = *(_BYTE *)(a2 + 113);
  if ( v44 != -1 )
    *(_BYTE *)(a1 + 19712) = v44 != 0;
  v45 = *(_BYTE *)(a2 + 115);
  if ( v45 != -1 )
    *(_BYTE *)(a1 + 19713) = v45 != 0;
  v46 = *(_BYTE *)(a2 + 116);
  if ( v46 != -1 )
    *(_BYTE *)(a1 + 19714) = v46 != 0;
  v47 = *(_BYTE *)(a2 + 128);
  if ( v47 != -1 )
    *(_BYTE *)(a1 + 19715) = v47 != 0;
  v48 = *(_BYTE *)(a2 + 136);
  if ( v48 != -1 )
  {
    *(_BYTE *)(a1 + 19717) = v48 != 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
        *(const char **)(a1 + 8),
        v48 != 0);
    }
  }
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v49 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 19676) = v49;
    *(_DWORD *)(a1 + 19680) = v49 - 28;
  }
  v50 = *(_BYTE *)(a2 + 129);
  if ( v50 != -1 )
  {
    v51 = v50 != 0;
    if ( *(_BYTE *)(a1 + 19719) != v51 )
    {
      LOBYTE(v28) = 1;
      *(_BYTE *)(a1 + 19719) = v51;
      IppProtocolFlushPaths(a1, v28);
    }
  }
  v52 = *(unsigned int *)(a2 + 132);
  if ( (_DWORD)v52 == -1 || (_DWORD)v52 == *(_DWORD *)(a1 + 19724) )
  {
    v53 = *(_BYTE *)(a2 + 130);
    if ( v53 == -1 || v53 == *(_BYTE *)(a1 + 19720) )
      goto LABEL_117;
  }
  LOBYTE(a3) = *(_BYTE *)(a2 + 130);
  if ( (_BYTE)a3 == 0xFF )
    LOBYTE(a3) = *(_BYTE *)(a1 + 19720);
  if ( (_DWORD)v52 == -1 )
    v52 = *(unsigned int *)(a1 + 19724);
  result = IppLoopbackUpdateECs(a1, v52, a3);
  if ( (int)result >= 0 )
  {
LABEL_117:
    v55 = *(_DWORD *)(a2 + 24);
    if ( v55 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
        goto LABEL_125;
      if ( *(_BYTE *)(a2 + 111) == 0xFF && *(_BYTE *)(a2 + 112) == 0xFF && *(_BYTE *)(a2 + 113) == 0xFF )
        return 0LL;
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_126:
      IppUpdateAllProtocolCompartments(a1, v55, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v31);
      return 0LL;
    }
LABEL_125:
    v31 = *(_DWORD *)(a1 + 19700);
    goto LABEL_126;
  }
  return result;
}
