/*
 * XREFs of sub_1803D5E20 @ 0x1803D5E20
 * Callers:
 *     sub_1803D5478 @ 0x1803D5478 (sub_1803D5478.c)
 * Callees:
 *     SHGetTemporaryPropertyForItem @ 0x180080F80 (SHGetTemporaryPropertyForItem.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D5E20(IUnknown *punk, LPITEMIDLIST *ppidl, PROPVARIANT *ppropvar)
{
  HRESULT v6; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-28h] BYREF

  *ppidl = 0LL;
  PropVariantClear(ppropvar);
  v6 = SHGetIDListFromObject(punk, ppidl);
  if ( v6 >= 0
    && ((__int64 (__fastcall *)(IUnknown *, const IID *, IShellItem **))punk->lpVtbl->QueryInterface)(punk, &riid, &psi) >= 0 )
  {
    SHGetTemporaryPropertyForItem(psi, &rpkey, ppropvar);
    ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
  }
  return (unsigned int)v6;
}
