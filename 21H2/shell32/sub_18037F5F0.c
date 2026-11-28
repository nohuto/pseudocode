/*
 * XREFs of sub_18037F5F0 @ 0x18037F5F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 *     sub_18037FC74 @ 0x18037FC74 (sub_18037FC74.c)
 *     sub_18037FE3C @ 0x18037FE3C (sub_18037FE3C.c)
 */

__int64 __fastcall sub_18037F5F0(__int64 a1)
{
  __int64 v1; // rbp
  int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1 - 16;
  v2 = -2147418113;
  v3 = 0;
  v4 = sub_18037FC74(a1 - 16);
  if ( v4 )
  {
    do
    {
      v2 = sub_1801E1484(v1, v3, v5, &punk);
      if ( v2 >= 0 )
      {
        v2 = SHGetIDListFromObject(punk, &ppidl);
        if ( v2 >= 0 )
        {
          sub_18037FE3C(ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)v2;
}
