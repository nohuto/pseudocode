/*
 * XREFs of sub_18010983C @ 0x18010983C
 * Callers:
 *     sub_18010973C @ 0x18010973C (sub_18010973C.c)
 *     sub_180437FC0 @ 0x180437FC0 (sub_180437FC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010983C(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThemeData(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
