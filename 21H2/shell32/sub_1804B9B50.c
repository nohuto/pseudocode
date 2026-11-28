/*
 * XREFs of sub_1804B9B50 @ 0x1804B9B50
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 */

__int64 __fastcall sub_1804B9B50(__int64 a1, __int64 a2, const WCHAR *a3)
{
  sub_180461B28(a1, 0LL, (__int64)L"_LabelFromReg", a3, 0);
  SHChangeNotify(0x20000, 5u, (LPCVOID)(a1 + 52), (LPCVOID)(a1 + 52));
  return 0LL;
}
