/*
 * XREFs of sub_18058BA40 @ 0x18058BA40
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058BA10 @ 0x18058BA10 (sub_18058BA10.c)
 *     sub_18058D0D8 @ 0x18058D0D8 (sub_18058D0D8.c)
 */

__int64 __fastcall sub_18058BA40(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHCreateItemWithParent(0LL, a2, a3, &riid, (void **)&punk);
  if ( v4 >= 0 )
  {
    if ( (unsigned __int8)sub_18058D0D8(punk) )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = sub_18058BA10(*(__int64 **)(a1 + 16), (__int64)ppidl);
        if ( v4 < 0 )
          CoTaskMemFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
