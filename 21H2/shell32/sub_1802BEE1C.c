/*
 * XREFs of sub_1802BEE1C @ 0x1802BEE1C
 * Callers:
 *     sub_1802BF050 @ 0x1802BF050 (sub_1802BF050.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C2110 @ 0x1802C2110 (sub_1802C2110.c)
 */

__int64 __fastcall sub_1802BEE1C(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx

  v2 = a1[33];
  if ( v2 )
  {
    a1[33] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001757C(a1 + 32);
  v3 = a1[31];
  if ( v3 )
  {
    a1[31] = 0LL;
    sub_1802C2110(v3);
  }
  v4 = (HSTRING)a1[30];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[29];
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)a1[28];
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = (HSTRING)a1[27];
  if ( v7 )
    WindowsDeleteString(v7);
  return sub_1802BEC88((__int64)a1);
}
