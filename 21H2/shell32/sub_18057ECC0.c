/*
 * XREFs of sub_18057ECC0 @ 0x18057ECC0
 * Callers:
 *     sub_180160E50 @ 0x180160E50 (sub_180160E50.c)
 *     sub_180160E60 @ 0x180160E60 (sub_180160E60.c)
 *     sub_180160E70 @ 0x180160E70 (sub_180160E70.c)
 *     sub_180160E80 @ 0x180160E80 (sub_180160E80.c)
 *     sub_180160E90 @ 0x180160E90 (sub_180160E90.c)
 *     sub_180160EA0 @ 0x180160EA0 (sub_180160EA0.c)
 *     sub_180160EB0 @ 0x180160EB0 (sub_180160EB0.c)
 *     sub_180160EC0 @ 0x180160EC0 (sub_180160EC0.c)
 *     sub_180160ED0 @ 0x180160ED0 (sub_180160ED0.c)
 *     sub_180160EE0 @ 0x180160EE0 (sub_180160EE0.c)
 *     sub_180160EF0 @ 0x180160EF0 (sub_180160EF0.c)
 *     sub_180160F00 @ 0x180160F00 (sub_180160F00.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_18057ECC0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}
