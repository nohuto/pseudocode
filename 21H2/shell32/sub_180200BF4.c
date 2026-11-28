/*
 * XREFs of sub_180200BF4 @ 0x180200BF4
 * Callers:
 *     sub_1800093D0 @ 0x1800093D0 (sub_1800093D0.c)
 *     sub_1800A6BD0 @ 0x1800A6BD0 (sub_1800A6BD0.c)
 *     sub_1801115C0 @ 0x1801115C0 (sub_1801115C0.c)
 *     sub_1802029A0 @ 0x1802029A0 (sub_1802029A0.c)
 *     sub_1802086DC @ 0x1802086DC (sub_1802086DC.c)
 *     sub_1802489A8 @ 0x1802489A8 (sub_1802489A8.c)
 *     sub_1802599C0 @ 0x1802599C0 (sub_1802599C0.c)
 *     sub_180291EE0 @ 0x180291EE0 (sub_180291EE0.c)
 *     sub_1802938F0 @ 0x1802938F0 (sub_1802938F0.c)
 *     sub_1802939F0 @ 0x1802939F0 (sub_1802939F0.c)
 *     sub_1802BF1B4 @ 0x1802BF1B4 (sub_1802BF1B4.c)
 *     sub_1802BF220 @ 0x1802BF220 (sub_1802BF220.c)
 *     sub_1802ECA4C @ 0x1802ECA4C (sub_1802ECA4C.c)
 *     sub_18037AED0 @ 0x18037AED0 (sub_18037AED0.c)
 *     sub_1803C77FC @ 0x1803C77FC (sub_1803C77FC.c)
 *     sub_1803FFBC8 @ 0x1803FFBC8 (sub_1803FFBC8.c)
 *     sub_180403690 @ 0x180403690 (sub_180403690.c)
 *     sub_180409434 @ 0x180409434 (sub_180409434.c)
 *     sub_1804097C0 @ 0x1804097C0 (sub_1804097C0.c)
 *     sub_180409850 @ 0x180409850 (sub_180409850.c)
 *     sub_180409F84 @ 0x180409F84 (sub_180409F84.c)
 *     sub_180466940 @ 0x180466940 (sub_180466940.c)
 *     sub_180540D98 @ 0x180540D98 (sub_180540D98.c)
 *     sub_18057ED18 @ 0x18057ED18 (sub_18057ED18.c)
 *     sub_18059848C @ 0x18059848C (sub_18059848C.c)
 *     sub_1805A3EB0 @ 0x1805A3EB0 (sub_1805A3EB0.c)
 *     sub_1805A3F40 @ 0x1805A3F40 (sub_1805A3F40.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_180200BF4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_1800981D0(a2, dword_1806183A8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_18061F9B8) )
      *v6 = v8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
