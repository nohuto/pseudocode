/*
 * XREFs of sub_1804193DC @ 0x1804193DC
 * Callers:
 *     sub_180419A00 @ 0x180419A00 (sub_180419A00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1804195E0 @ 0x1804195E0 (sub_1804195E0.c)
 */

__int64 __fastcall sub_1804193DC(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = sub_180114470(0x48uLL);
  if ( v2 )
  {
    v4 = sub_1804195E0(v2);
    v6 = 0LL;
    sub_1802081C4((__int64 *)&v6, v4);
    v3 = (**v6)(v6, &iid, a1);
    sub_18001757C((__int64 *)&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
