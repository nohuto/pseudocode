/*
 * XREFs of ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AAEHPAUIBindCtx@@PAPAUIFileSystemBindData@@@Z @ 0x69B5F1E3
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B5F250 (-_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CCDBurnFolder::_RevokeSimpleParseBindCtx(
        CCDBurnFolder *this,
        struct IBindCtx *a2,
        struct IFileSystemBindData **ppv)
{
  int v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  void **v6; // [esp+4h] [ebp-4h]

  v3 = 0;
  *ppv = 0;
  if ( GetObjectFromBindCtx(
         (int)L"File System Bind Data",
         (int)a2,
         &_GUID_01e18d10_4d8b_11d2_855d_006008059367,
         (void **)ppv,
         v5,
         v6) >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR), struct IBindCtx *, const unsigned __int16 *))a2->RevokeObjectParam)(
           a2->RevokeObjectParam,
           a2,
           L"File System Bind Data") < 0 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(IFileSystemBindData *), _DWORD))(*ppv)->lpVtbl->Release)(
        (*ppv)->lpVtbl->Release,
        *ppv);
      *ppv = 0;
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
