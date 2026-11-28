/*
 * XREFs of sub_18043C0D0 @ 0x18043C0D0
 * Callers:
 *     sub_18043C6EE @ 0x18043C6EE (sub_18043C6EE.c)
 * Callees:
 *     sub_18043BF7C @ 0x18043BF7C (sub_18043BF7C.c)
 */

__int64 __fastcall sub_18043C0D0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_18043BF7C((_QWORD *)(*(_QWORD *)a1 + 584LL), *(_QWORD **)(a1 + 8));
  }
  return result;
}
