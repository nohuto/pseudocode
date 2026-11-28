/*
 * XREFs of ?SHGetOriginalItemFromBindCtx@@YGJPAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4AC1C
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHGetOriginalItemFromBindCtx@<eax>(
        int a1@<ecx>,
        struct IBindCtx *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        struct IShellFolder **a4,
        struct _ITEMID_CHILD **a5)
{
  int ObjectFromBindCtx; // ebx
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  if ( a3 )
    *a3 = 0;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        (int)L"ParseOriginalItem",
                        a1,
                        &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                        &ppv,
                        v7,
                        v8);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)ppv + 16))(
                          *(_DWORD *)(*(_DWORD *)ppv + 16),
                          ppv,
                          0,
                          0,
                          a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ObjectFromBindCtx;
}
