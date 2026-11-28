/*
 * XREFs of ?s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z @ 0x69BFA1E1
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF82F0 (-GetItem@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGJIPA.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF92DC (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUC.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall CConfirmConflictResultInfo::s_Duplicate(_DWORD *a1, int a2)
{
  int v4; // esi
  const WCHAR *v5; // ecx
  int v6; // edx
  int v8; // eax
  void *v9; // edx
  int v10; // ecx
  void *v11; // eax
  LPVOID pv[5]; // [esp+10h] [ebp-18h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v4 = 0;
  pv[0] = 0;
  pv[1] = 0;
  v14 = 0;
  if ( *(_DWORD *)a2 )
  {
    v5 = *(const WCHAR **)a2;
    v6 = *(_DWORD *)a2 + 2;
    while ( *v5++ )
      ;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(*(const WCHAR **)a2, ((int)v5 - v6) >> 1, ((int)v5 - v6) >> 1, (char **)pv);
    v9 = pv[0];
    v4 = v8;
  }
  else
  {
    v9 = 0;
  }
  if ( v4 >= 0 )
  {
    v10 = *(_DWORD *)(a2 + 4);
    v11 = v9;
    v9 = 0;
    *a1 = v11;
    a1[1] = v10;
  }
  v14 = 1;
  CoTaskMemFree(v9);
  return v4;
}
