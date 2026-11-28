/*
 * XREFs of sub_18006B250 @ 0x18006B250
 * Callers:
 *     sub_180057AF0 @ 0x180057AF0 (sub_180057AF0.c)
 *     sub_18005B350 @ 0x18005B350 (sub_18005B350.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18006B250(int a1, const WCHAR *a2)
{
  char v2; // bl

  v2 = 0;
  if ( a1 == 26 && a2 && CompareStringOrdinal(a2, -1, L"ImmersiveColorSet", -1, 1) == 2 )
  {
    UxTheme_104();
    v2 = 1;
  }
  UxTheme_106(1LL);
  return v2;
}
