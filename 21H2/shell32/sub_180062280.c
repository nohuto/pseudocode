/*
 * XREFs of sub_180062280 @ 0x180062280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180062280(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    sub_180034C18(a2);
    return sub_18011498C(a2);
  }
  return result;
}
