/*
 * XREFs of ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ @ 0x69CACDD0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z @ 0x69CA85EC (-CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB7B2 (-CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 *     ?CreateInstance@CSearchStringComparer@@SGJPBGABU_GUID@@PAPAX@Z @ 0x69CABA7E (-CreateInstance@CSearchStringComparer@@SGJPBGABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CreateMruList@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // edi
  int HistoryKeyForPackageIfEnabled; // eax
  HKEY v10; // eax
  unsigned int v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  HKEY *v14; // [esp+4h] [ebp-24h]
  void **v15; // [esp+4h] [ebp-24h]
  void *ppv; // [esp+10h] [ebp-18h] BYREF
  void *v17; // [esp+14h] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+18h] [ebp-10h] BYREF
  int v19; // [esp+24h] [ebp-4h]

  v17 = 0;
  v19 = 0;
  v8 = CMruLongList_CreateInstance(0, &_GUID_714629e5_da8f_49cd_ad14_605b09744c4a, &v17);
  if ( v8 >= 0 )
  {
    hKey[0] = 0;
    LOBYTE(v19) = 1;
    if ( a1 )
      HistoryKeyForPackageIfEnabled = CreateHistoryKeyForPackageIfEnabled(
                                        a3,
                                        (const unsigned __int16 *)0x2001F,
                                        (const unsigned __int16 *)hKey,
                                        v12,
                                        v14);
    else
      HistoryKeyForPackageIfEnabled = CreateHistoryKeyForExplorer(
                                        (int)a3,
                                        (va_list)a2,
                                        (const unsigned __int16 *)0x2001F,
                                        (unsigned __int16 *)hKey,
                                        v12,
                                        v14);
    v8 = HistoryKeyForPackageIfEnabled;
    if ( HistoryKeyForPackageIfEnabled >= 0 )
    {
      ppv = 0;
      LOBYTE(v19) = 2;
      v8 = CSearchStringComparer::CreateInstance(&ppv, v13, v15);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, HKEY, _DWORD, void *))(*(_DWORD *)v17 + 40))(
               *(_DWORD *)(*(_DWORD *)v17 + 40),
               v17,
               200,
               0,
               hKey[0],
               0,
               ppv);
        if ( v8 >= 0 )
          v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v17)(
                 **(_DWORD **)v17,
                 v17,
                 &_GUID_d2c22919_91f5_4284_8807_58a2d64e561c,
                 a5);
      }
      LOBYTE(v19) = 3;
      if ( ppv )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    LOBYTE(v19) = 4;
    v10 = hKey[0];
    hKey[0] = 0;
    if ( v10 )
      RegCloseKey(v10);
  }
  v19 = 5;
  if ( v17 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  return v8;
}
