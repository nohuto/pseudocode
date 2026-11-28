/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8155
 * Callers:
 *     ?OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF848F (-OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF80BD (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 */

int __fastcall CItemTile::CreateResolutionItemsItf(int a1, _DWORD *a2)
{
  int result; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // edi
  const unsigned __int16 *v7; // edx
  unsigned int v8; // kr00_4
  unsigned int i; // esi
  HANDLE v10; // eax
  void *v11; // ecx
  SIZE_T v12; // [esp+4h] [ebp-44h]
  int StackCookiea; // [esp+14h] [ebp-34h]
  _DWORD *v16; // [esp+24h] [ebp-24h]
  unsigned int v17; // [esp+28h] [ebp-20h] BYREF
  LPVOID v18[6]; // [esp+2Ch] [ebp-1Ch] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 12))(
             *(_DWORD *)(*(_DWORD *)a1 + 12),
             a1,
             &v17);
  if ( result >= 0 )
  {
    LODWORD(v12) = (unsigned __int64)v17 >> 29 != 0 ? -1 : 8 * v17;
    ProcessHeap = GetProcessHeap();
    v4 = HeapAlloc(ProcessHeap, 8u, v12);
    v16 = v4;
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v5 = v17;
    v6 = 0;
    if ( v17 )
    {
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, LPVOID *))(*(_DWORD *)a1 + 16))(
               *(_DWORD *)(*(_DWORD *)a1 + 16),
               a1,
               v6,
               v18) >= 0 )
        {
          v7 = (const unsigned __int16 *)v18[2];
          v4[1] = v6;
          if ( v7 )
          {
            v8 = wcslen(v7);
            _AllocStringWorker<CTCoAllocPolicy>(v7, v8, v8, (char **)v4);
          }
          FreeConfirmConflictItem(v18);
        }
        v5 = v17;
        ++v6;
        v4 += 2;
      }
      while ( v6 < v17 );
      v4 = v16;
    }
    StackCookiea = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                     v5,
                     (int)v4,
                     a2);
    v17 = v6;
    for ( i = 0; i < v17; ++i )
      CoTaskMemFree((LPVOID)v4[2 * i]);
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v4);
    return StackCookiea;
  }
  return result;
}
