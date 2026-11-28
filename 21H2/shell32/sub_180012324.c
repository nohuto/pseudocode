/*
 * XREFs of sub_180012324 @ 0x180012324
 * Callers:
 *     sub_180011AA0 @ 0x180011AA0 (sub_180011AA0.c)
 *     sub_180012294 @ 0x180012294 (sub_180012294.c)
 *     sub_180311A30 @ 0x180311A30 (sub_180311A30.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_1803E3CC0 @ 0x1803E3CC0 (sub_1803E3CC0.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 */

void __fastcall sub_180012324(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18002AC30(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
