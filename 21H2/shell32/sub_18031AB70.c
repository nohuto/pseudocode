/*
 * XREFs of sub_18031AB70 @ 0x18031AB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     sub_18031D020 @ 0x18031D020 (sub_18031D020.c)
 */

__int64 __fastcall sub_18031AB70(__int64 a1, __int64 a2, PWSTR *a3)
{
  __int64 result; // rax

  result = sub_18031D020(a1 - 80);
  if ( (int)result >= 0 )
    return sub_18006554C(*(__int64 **)(a1 + 2784), a2, a3);
  return result;
}
