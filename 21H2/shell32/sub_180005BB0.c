/*
 * XREFs of sub_180005BB0 @ 0x180005BB0
 * Callers:
 *     sub_180003FA8 @ 0x180003FA8 (sub_180003FA8.c)
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 *     SHGetAttributesFromDataObject @ 0x180005790 (SHGetAttributesFromDataObject.c)
 *     sub_1800059CC @ 0x1800059CC (sub_1800059CC.c)
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18021357C @ 0x18021357C (sub_18021357C.c)
 *     sub_180218FE0 @ 0x180218FE0 (sub_180218FE0.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180240500 @ 0x180240500 (sub_180240500.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_1802EDE38 @ 0x1802EDE38 (sub_1802EDE38.c)
 *     sub_180316FD0 @ 0x180316FD0 (sub_180316FD0.c)
 *     sub_1803170F0 @ 0x1803170F0 (sub_1803170F0.c)
 *     sub_180319458 @ 0x180319458 (sub_180319458.c)
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 *     sub_180344170 @ 0x180344170 (sub_180344170.c)
 *     sub_180386AA8 @ 0x180386AA8 (sub_180386AA8.c)
 *     sub_180388480 @ 0x180388480 (sub_180388480.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_180459A88 @ 0x180459A88 (sub_180459A88.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005BB0(__int64 *a1, __int16 a2, const void *a3, unsigned int a4)
{
  int v8; // edi
  HGLOBAL v9; // rax
  void *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, __int16 *, _DWORD *); // rax
  _DWORD v14[2]; // [rsp+30h] [rbp-78h] BYREF
  void *v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int16 v17; // [rsp+48h] [rbp-60h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+5Ch] [rbp-4Ch]
  int v21; // [rsp+60h] [rbp-48h]

  v8 = -2147024882;
  v9 = GlobalAlloc(0x40u, a4);
  v10 = v9;
  if ( v9 )
  {
    memcpy(v9, a3, a4);
    v11 = *a1;
    v18 = 0LL;
    v20 = -1;
    v14[1] = 0;
    v12 = *(__int64 (__fastcall **)(__int64 *, __int16 *, _DWORD *))(v11 + 56);
    v16 = 0LL;
    v17 = a2;
    v19 = 1;
    v21 = 1;
    v14[0] = 1;
    v15 = v10;
    v8 = v12(a1, &v17, v14);
    if ( v8 < 0 )
      GlobalFree(v10);
  }
  return (unsigned int)v8;
}
