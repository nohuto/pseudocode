/*
 * XREFs of sub_1801EBBA0 @ 0x1801EBBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EDC50 @ 0x1801EDC50 (sub_1801EDC50.c)
 *     sub_1801F50E0 @ 0x1801F50E0 (sub_1801F50E0.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 */

__int64 __fastcall sub_1801EBBA0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1801EDC50(a1 + 16);
  if ( (int)result >= 0 )
  {
    result = sub_1801F50E0((void *)(a1 + 76));
    if ( (int)result >= 0 )
      return sub_1801FC12C(a1 - 56);
  }
  return result;
}
