/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF92DC
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF80BD (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??_ECConfirmConflictResultInfo@@QAEPAXI@Z @ 0x69A243CB (--_ECConfirmConflictResultInfo@@QAEPAXI@Z.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z @ 0x69BFA1E1 (-s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z.c)
 */

int __thiscall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        void *this,
        unsigned int a2,
        int a3)
{
  void *v3; // edi
  unsigned int v5; // ecx
  char *v6; // eax
  char *v7; // esi
  CConfirmConflictResultInfo *v8; // ecx
  unsigned int v9; // eax
  int v10; // edi
  void *v11; // edx
  int v12; // ecx
  struct CONFIRM_CONFLICT_RESULT_INFO *v13; // [esp+0h] [ebp-2Ch]
  const struct CONFIRM_CONFLICT_RESULT_INFO *v14; // [esp+4h] [ebp-28h]
  void *lpMem; // [esp+1Ch] [ebp-10h]

  v3 = this;
  if ( !a2 )
    return 0;
  v5 = (unsigned __int64)a2 >> 29 != 0 ? -1 : 8 * a2;
  v6 = (char *)operator new[](__CFADD__(v5, 4) ? -1 : v5 + 4);
  if ( v6 )
  {
    v7 = v6 + 4;
    *(_DWORD *)v6 = a2;
    `eh vector constructor iterator'(
      v6 + 4,
      8u,
      a2,
      (void (__thiscall *)(void *))OperationTileHeaderPart::OperationTileHeaderPart,
      (void (__thiscall *)(void *))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  *((_DWORD *)v3 + 2) = a2;
  v8 = (CConfirmConflictResultInfo *)*((_DWORD *)v3 + 3);
  *((_DWORD *)v3 + 3) = 0;
  if ( v8 )
    CConfirmConflictResultInfo::`vector deleting destructor'(v8, (unsigned int)v8);
  v9 = 0;
  *((_DWORD *)v3 + 3) = v7;
  lpMem = 0;
  do
  {
    v10 = 8 * v9 + *((_DWORD *)v3 + 3);
    v11 = *(void **)v10;
    *(_DWORD *)v10 = 0;
    *(_DWORD *)(v10 + 4) = 0;
    CoTaskMemFree(v11);
    v12 = CConfirmConflictResultInfo::s_Duplicate(v13, v14);
    if ( v12 < 0 )
      break;
    v3 = this;
    v9 = (unsigned int)lpMem + 1;
    lpMem = (void *)v9;
  }
  while ( v9 < a2 );
  return v12;
}
