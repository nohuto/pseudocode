/*
 * XREFs of sub_1800199E0 @ 0x1800199E0
 * Callers:
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 * Callees:
 *     sub_180019A0C @ 0x180019A0C (sub_180019A0C.c)
 */

__int64 __fastcall sub_1800199E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_180019A0C((LPVOID)a1);
  return v1;
}
