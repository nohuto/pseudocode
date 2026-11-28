/*
 * XREFs of _SHCompareIDsFull@16 @ 0x69966CF0
 * Callers:
 *     ?DSA_CompareHandlerInfo@@YGHPBUHANDLERINFO@@0J@Z @ 0x69BAFEAD (-DSA_CompareHandlerInfo@@YGHPBUHANDLERINFO@@0J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHCompareIDsFull(
        int a1,
        struct IShellFolder *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v4; // esi
  const struct _ITEMIDLIST_RELATIVE *v6; // [esp+0h] [ebp-18h]
  int *v7; // [esp+4h] [ebp-14h]
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  v4 = STORAGE_SHGetDesktopFolderWorker(&v8);
  if ( v4 >= 0 )
    v4 = SHCompareIDs(a1, v8, a2, a3, a4, v6, v7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v4;
}
