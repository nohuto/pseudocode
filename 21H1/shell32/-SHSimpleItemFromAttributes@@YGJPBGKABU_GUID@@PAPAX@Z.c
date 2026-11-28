/*
 * XREFs of ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02
 * Callers:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 *     ?IsNoOpenWith@@YGHPBG@Z @ 0x69A2698E (-IsNoOpenWith@@YGHPBG@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 *     ?BindToHandlerWithExtensionAndStream@@YGJPBGPAUIStream@@PAUIBindCtx@@ABU_GUID@@3PAPAX@Z @ 0x69B32FBC (-BindToHandlerWithExtensionAndStream@@YGJPBGPAUIStream@@PAUIBindCtx@@ABU_GUID@@3PAPAX@Z.c)
 *     ?Init@CAppInfo@@QAEHXZ @ 0x69BA45C9 (-Init@CAppInfo@@QAEHXZ.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z @ 0x69BD9290 (-IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69C53BF0 (-RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 *     ?GetItemTypeTextForNewFile@@YGJPBGPAPAG@Z @ 0x69C772CF (-GetItemTypeTextForNewFile@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __userpurge SHSimpleItemFromAttributes@<eax>(
        IBindCtx *a1@<edx>,
        const WCHAR *a2@<ecx>,
        uintptr_t StackCookie,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT FileSysBindCtx; // edi
  size_t v8; // [esp-4h] [ebp-274h]
  const struct _WIN32_FIND_DATAW *v9; // [esp+0h] [ebp-270h]
  struct IBindCtx **v10; // [esp+4h] [ebp-26Ch]
  IBindCtx *pbc[150]; // [esp+14h] [ebp-25Ch] BYREF

  LODWORD(v8) = 588;
  *(_DWORD *)HIDWORD(StackCookie) = 0;
  memset(&pbc[2], 0, v8);
  pbc[1] = a1;
  FileSysBindCtx = _CreateFileSysBindCtx((struct IBindCtx *)pbc, v9, v10);
  if ( FileSysBindCtx >= 0 )
  {
    FileSysBindCtx = SHCreateItemFromParsingName(
                       a2,
                       pbc[0],
                       (const IID *const)StackCookie,
                       (void **)HIDWORD(StackCookie));
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc[0]->Release)(pbc[0]->Release, pbc[0]);
  }
  return FileSysBindCtx;
}
