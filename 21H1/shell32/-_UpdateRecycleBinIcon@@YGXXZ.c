/*
 * XREFs of ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241
 * Callers:
 *     ?_UpdateRecycleBinIconThread@@YGKPAX@Z @ 0x698FA200 (-_UpdateRecycleBinIconThread@@YGKPAX@Z.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69C92E80 (-BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730 (-IsEmpty@CRecycleBinManager@@UAGJXZ.c)
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall _UpdateRecycleBinIcon()
{
  int v0; // edi
  int (*v1)(CRecycleBinManager *__hidden); // esi
  int IsEmpty; // eax
  unsigned int (__stdcall *v3)(CRecycleBinManager *__hidden); // esi
  void *ppv; // [esp+4h] [ebp-8h] BYREF

  v0 = SHCoInitialize();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0 )
    {
      v1 = *(int (**)(CRecycleBinManager *__hidden))(*(_DWORD *)ppv + 28);
      if ( v1 == CRecycleBinManager::IsEmpty )
        IsEmpty = CRecycleBinManager::IsEmpty((CRecycleBinManager *)ppv);
      else
        IsEmpty = ((int (__thiscall *)(_DWORD, void *))v1)(*(_DWORD *)(*(_DWORD *)ppv + 28), ppv);
      if ( IsEmpty >= 0 )
        UpdateRecycleBinIcon(IsEmpty == 1);
      v3 = *(unsigned int (__stdcall **)(CRecycleBinManager *__hidden))(*(_DWORD *)ppv + 8);
      if ( v3 == CRecycleBinManager::Release )
        CRecycleBinManager::Release((CRecycleBinManager *)ppv);
      else
        ((void (__thiscall *)(_DWORD, void *))v3)(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !v0 )
      CoUninitialize();
  }
}
