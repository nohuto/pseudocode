/*
 * XREFs of sub_18030E280 @ 0x18030E280
 * Callers:
 *     sub_180157FB0 @ 0x180157FB0 (sub_180157FB0.c)
 *     sub_18030FFC0 @ 0x18030FFC0 (sub_18030FFC0.c)
 * Callees:
 *     sub_18030C9F0 @ 0x18030C9F0 (sub_18030C9F0.c)
 */

__int64 __fastcall sub_18030E280(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18030C9F0((LPVOID)a1, 1);
  return v1;
}
