/*
 * XREFs of ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340
 * Callers:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55AE8 (-CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E (-_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge SHCreateFileSysBindCtxFromAttributes@<eax>(
        DWORD a1@<edx>,
        void *a2@<ecx>,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IBindCtx **a5)
{
  size_t v8; // [esp-4h] [ebp-26Ch]
  const struct _WIN32_FIND_DATAW *v9; // [esp+0h] [ebp-268h]
  struct IBindCtx **v10; // [esp+4h] [ebp-264h]
  struct _WIN32_FIND_DATAW v11; // [esp+10h] [ebp-258h] BYREF

  LODWORD(v8) = 588;
  memset(&v11.ftCreationTime, 0, v8);
  v11.dwFileAttributes = a1;
  return _CreateFileSysBindCtx(&v11, a2, (LPBC *)a3, v9, v10);
}
