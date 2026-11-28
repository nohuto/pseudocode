/*
 * XREFs of sub_180055E8C @ 0x180055E8C
 * Callers:
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_180055E8C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v3 = sub_1800C51B0(24LL);
    *(_QWORD *)(a1 + 40) = v3;
    LOBYTE(v1) = v3 != 0;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
