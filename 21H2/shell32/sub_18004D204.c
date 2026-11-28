/*
 * XREFs of sub_18004D204 @ 0x18004D204
 * Callers:
 *     sub_18004D180 @ 0x18004D180 (sub_18004D180.c)
 *     sub_18044DD10 @ 0x18044DD10 (sub_18044DD10.c)
 *     sub_18044DE90 @ 0x18044DE90 (sub_18044DE90.c)
 *     sub_18044E970 @ 0x18044E970 (sub_18044E970.c)
 *     sub_180450C60 @ 0x180450C60 (sub_180450C60.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 * Callees:
 *     sub_18044E6B0 @ 0x18044E6B0 (sub_18044E6B0.c)
 */

__int64 __fastcall sub_18004D204(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = -1;
  a3[1] = -1;
  if ( a2 != -1 )
  {
    if ( (*(_DWORD *)(a1 + 888) & 0x200) == 0 || (result = sub_18044E6B0(a1 + 16, a2, 0LL, a3 + 1), (int)result >= 0) )
      *a3 = a2;
  }
  return result;
}
