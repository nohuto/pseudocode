/*
 * XREFs of sub_18055A9E0 @ 0x18055A9E0
 * Callers:
 *     sub_1801606B0 @ 0x1801606B0 (sub_1801606B0.c)
 *     sub_18055AB00 @ 0x18055AB00 (sub_18055AB00.c)
 * Callees:
 *     sub_18055A19C @ 0x18055A19C (sub_18055A19C.c)
 */

__int64 __fastcall sub_18055A9E0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 24);
  if ( (int)result <= 0 )
  {
    sub_18055A19C((__int64 *)a1, 1);
    return 0LL;
  }
  return result;
}
