/*
 * XREFs of sub_18010FBB4 @ 0x18010FBB4
 * Callers:
 *     sub_1800EE65C @ 0x1800EE65C (sub_1800EE65C.c)
 *     sub_18010B1F0 @ 0x18010B1F0 (sub_18010B1F0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18040ADAC @ 0x18040ADAC (sub_18040ADAC.c)
 *     sub_18040B33C @ 0x18040B33C (sub_18040B33C.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_18040F238 @ 0x18040F238 (sub_18040F238.c)
 *     sub_180411B60 @ 0x180411B60 (sub_180411B60.c)
 *     sub_18042513C @ 0x18042513C (sub_18042513C.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 *     sub_18046BAF4 @ 0x18046BAF4 (sub_18046BAF4.c)
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 *     sub_1804E9FD8 @ 0x1804E9FD8 (sub_1804E9FD8.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18010FBB4(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
