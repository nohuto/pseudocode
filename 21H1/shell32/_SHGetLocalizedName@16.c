/*
 * XREFs of _SHGetLocalizedName@16 @ 0x69A74EA0
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     ?GetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z @ 0x69C14250 (-GetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A (-s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A73E9D (-_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  HRESULT v4; // edi
  int LocalizableItemFromPath; // esi
  bool v6; // zf
  const struct _GUID *v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  void *v10; // [esp+14h] [ebp-8h] BYREF

  v4 = SHCoInitialize();
  LocalizableItemFromPath = v4;
  v6 = v4 == 0;
  if ( v4 >= 0 )
  {
    v10 = 0;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, (const unsigned __int16 *)&v10, v8, v9);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(int (__thiscall **)(_DWORD, void *, PWSTR, UINT, int *))(*(_DWORD *)v10 + 12))(
                                  *(_DWORD *)(*(_DWORD *)v10 + 12),
                                  v10,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
    v6 = v4 == 0;
  }
  if ( v6 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
