/*
 * XREFs of sub_1804CBCA4 @ 0x1804CBCA4
 * Callers:
 *     sub_1804CBCD4 @ 0x1804CBCD4 (sub_1804CBCD4.c)
 *     sub_1804CBE10 @ 0x1804CBE10 (sub_1804CBE10.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall sub_1804CBCA4(__int64 a1)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    TickCount64 = GetTickCount64();
    *(_QWORD *)(a1 + 8) = TickCount64;
    return TickCount64 - *(_QWORD *)a1;
  }
  return result;
}
