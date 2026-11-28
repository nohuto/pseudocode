/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AAEJPAUIMruDataList@@HAAVCSearchHistoryString@@PA_N@Z @ 0x69CAC748
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?FromStoreEntry@CSearchHistoryString@@QAEJPBGPBEK@Z @ 0x69CABBDC (-FromStoreEntry@CSearchHistoryString@@QAEJPBGPBEK@Z.c)
 */

int __thiscall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  unsigned __int8 *v5; // ebx
  int v6; // esi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  void *v12; // [esp+14h] [ebp-18h] BYREF
  unsigned __int8 *v13; // [esp+18h] [ebp-14h] BYREF
  unsigned __int64 v14; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v5 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IMruDataList *, unsigned int, _DWORD, unsigned __int64 *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         a3,
         0,
         &v14) < 0 )
  {
    v6 = 0;
    *a5 = 0;
  }
  else
  {
    *a5 = 1;
    v15 = 0;
    v13 = 0;
    v6 = ULongLongToULong((unsigned int)v14, (unsigned int *)&v12);
    if ( v6 >= 0 )
    {
      v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, v6, __PAIR64__(&v13, (unsigned int)v12), v9, v10);
      v5 = v13;
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, struct IMruDataList *, unsigned int, unsigned __int8 *, _DWORD))(*(_DWORD *)a2 + 28))(
               *(_DWORD *)(*(_DWORD *)a2 + 28),
               a2,
               a3,
               v13,
               v14);
        if ( v6 >= 0 )
          v6 = CSearchHistoryString::FromStoreEntry(a4, this[16], (unsigned __int16 *)v5, v14);
      }
    }
    v15 = 1;
    CoTaskMemFree(v5);
  }
  return v6;
}
