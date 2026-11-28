/*
 * XREFs of sub_1804AE404 @ 0x1804AE404
 * Callers:
 *     sub_1804AAA30 @ 0x1804AAA30 (sub_1804AAA30.c)
 *     sub_1804AAB70 @ 0x1804AAB70 (sub_1804AAB70.c)
 *     sub_1804AADB0 @ 0x1804AADB0 (sub_1804AADB0.c)
 *     sub_1804AB060 @ 0x1804AB060 (sub_1804AB060.c)
 *     sub_1804AB210 @ 0x1804AB210 (sub_1804AB210.c)
 *     sub_1804AB5D0 @ 0x1804AB5D0 (sub_1804AB5D0.c)
 *     sub_1804AB640 @ 0x1804AB640 (sub_1804AB640.c)
 *     sub_1804AB6B0 @ 0x1804AB6B0 (sub_1804AB6B0.c)
 *     sub_1804AB730 @ 0x1804AB730 (sub_1804AB730.c)
 *     sub_1804AB800 @ 0x1804AB800 (sub_1804AB800.c)
 *     sub_1804ACA10 @ 0x1804ACA10 (sub_1804ACA10.c)
 *     sub_1804ACE60 @ 0x1804ACE60 (sub_1804ACE60.c)
 *     sub_1804AD480 @ 0x1804AD480 (sub_1804AD480.c)
 *     sub_1804AD5A0 @ 0x1804AD5A0 (sub_1804AD5A0.c)
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 * Callees:
 *     sub_1804AE00C @ 0x1804AE00C (sub_1804AE00C.c)
 */

__int64 __fastcall sub_1804AE404(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 136);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 136) )
  {
    if ( *(_DWORD *)(a1 + 144) == 1 )
      return sub_1804ADF60(a1, a2, v2);
    else
      return sub_1804AE00C(a1, a2, v2);
  }
  return result;
}
