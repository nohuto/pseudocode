/*
 * XREFs of sub_18000B0C0 @ 0x18000B0C0
 * Callers:
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B0C0(__int64 a1, LPITEMIDLIST *a2, bool *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT v8; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  sub_180018090(&punk);
  v8 = sub_180093FF0(a1, v6, v7, &punk);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(punk, a2);
    if ( v8 >= 0 )
    {
      if ( a3 )
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v11) == 0;
    }
  }
  sub_180018090(&punk);
  return (unsigned int)v8;
}
