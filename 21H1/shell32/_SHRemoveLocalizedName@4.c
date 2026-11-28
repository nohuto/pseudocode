/*
 * XREFs of _SHRemoveLocalizedName@4 @ 0x69A755C0
 * Callers:
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0 (-ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A73E9D (-_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  HRESULT v1; // edi
  int LocalizableItemFromPath; // esi
  bool v3; // zf
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  void **v6; // [esp+4h] [ebp-10h]
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v1 = SHCoInitialize();
  LocalizableItemFromPath = v1;
  v3 = v1 == 0;
  if ( v1 >= 0 )
  {
    v7 = 0;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, (const unsigned __int16 *)&v7, v5, v6);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 28))(
                                  *(_DWORD *)(*(_DWORD *)v7 + 28),
                                  v7);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    v3 = v1 == 0;
  }
  if ( v3 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
