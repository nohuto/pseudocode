/*
 * XREFs of ?CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z @ 0x103776F1
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86 (-CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTask.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 */

int __fastcall CloneRunningShareInfo(int a1, unsigned __int16 **a2)
{
  _WORD *v3; // ecx
  _WORD *v4; // esi
  signed int v6; // esi
  _WORD *v7; // ecx
  _WORD *v8; // edx
  unsigned __int16 *v10; // edx
  _WORD *v11; // ecx
  unsigned __int16 *v13; // edx
  _WORD *v14; // ecx
  size_t v17; // [esp-4h] [ebp-18h]

  LODWORD(v17) = 52;
  memset(a2, 0, v17);
  a2[4] = *(unsigned __int16 **)(a1 + 16);
  *((_WORD *)a2 + 18) = *(_WORD *)(a1 + 36);
  *a2 = *(unsigned __int16 **)a1;
  a2[1] = *(unsigned __int16 **)(a1 + 4);
  a2[2] = *(unsigned __int16 **)(a1 + 8);
  a2[3] = *(unsigned __int16 **)(a1 + 12);
  a2[10] = *(unsigned __int16 **)(a1 + 40);
  a2[11] = *(unsigned __int16 **)(a1 + 44);
  a2[12] = *(unsigned __int16 **)(a1 + 48);
  v3 = *(_WORD **)(a1 + 24);
  v4 = v3 + 1;
  while ( *v3++ )
    ;
  v6 = _AllocStringWorker<CTCoAllocPolicy>(*(unsigned __int16 **)(a1 + 24), v3 - v4, v3 - v4, a2 + 6);
  if ( v6 < 0 )
    goto LABEL_17;
  v7 = *(_WORD **)(a1 + 28);
  v8 = v7 + 1;
  while ( *v7++ )
    ;
  v6 = _AllocStringWorker<CTCoAllocPolicy>(*(unsigned __int16 **)(a1 + 28), v7 - v8, v7 - v8, a2 + 7);
  if ( v6 < 0 )
    goto LABEL_17;
  v10 = *(unsigned __int16 **)(a1 + 32);
  if ( v10 )
  {
    v11 = *(_WORD **)(a1 + 32);
    while ( *v11++ )
      ;
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v11 - (v10 + 1), v11 - (v10 + 1), a2 + 8);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v13 = *(unsigned __int16 **)(a1 + 20);
  if ( v13 )
  {
    v14 = *(_WORD **)(a1 + 20);
    while ( *v14++ )
      ;
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v13, v14 - (v13 + 1), v14 - (v13 + 1), a2 + 5);
  }
  if ( v6 < 0 )
LABEL_17:
    FreeRunningShareInfo((LPVOID *)a2);
  return v6;
}
