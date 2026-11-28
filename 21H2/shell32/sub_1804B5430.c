/*
 * XREFs of sub_1804B5430 @ 0x1804B5430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_972 @ 0x180268870 (SHELL32_972.c)
 *     sub_1804B71D0 @ 0x1804B71D0 (sub_1804B71D0.c)
 *     sub_1804B7258 @ 0x1804B7258 (sub_1804B7258.c)
 */

__int64 __fastcall sub_1804B5430(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_18001DC5C(a2, 0LL, a3, (__int64)&riid, &v7);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_972(0, v7, 0x4300000u, 0x4300000u, (__int64)&stru_180620D80, &punk);
    if ( v4 >= 0 )
    {
      v4 = sub_1804B71D0(a1, punk);
      if ( v4 >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 80), punk);
        v4 = sub_1804B7258(a1, v7);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v4;
}
