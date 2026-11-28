/*
 * XREFs of sub_180028898 @ 0x180028898
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 * Callees:
 *     sub_1805A4E6C @ 0x1805A4E6C (sub_1805A4E6C.c)
 */

void __fastcall sub_180028898(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1805A4E6C(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
