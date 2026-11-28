/*
 * XREFs of sub_18035B108 @ 0x18035B108
 * Callers:
 *     sub_18035A058 @ 0x18035A058 (sub_18035A058.c)
 * Callees:
 *     sub_18035BE30 @ 0x18035BE30 (sub_18035BE30.c)
 */

int __fastcall sub_18035B108(__int64 a1, HWND a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int result; // eax
  INT_PTR v9; // rdx

  v4 = a3 - 1;
  if ( !v4 )
  {
    sub_18035BE30();
    v9 = 1LL;
    return EndDialog(a2, v9);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 2LL;
    return EndDialog(a2, v9);
  }
  v6 = v5 - 271;
  if ( !v6 )
    return sub_18035C4A8();
  v7 = v6 - 1;
  if ( !v7 || v7 == 2 )
    return sub_18035ADB0(a1, a2);
  return result;
}
