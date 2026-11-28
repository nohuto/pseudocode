/*
 * XREFs of sub_1805A52C0 @ 0x1805A52C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 */

void __fastcall sub_1805A52C0(__int64 a1, __int64 a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a2 + 20) == 4 && !*(_BYTE *)(a1 + 217) )
  {
    if ( *(_BYTE *)(a1 + 216) )
    {
      *(_BYTE *)(a1 + 217) = 1;
      v4 = sub_1805A3398(*(_QWORD *)(a1 + 208), 1LL, 0);
      if ( v4 < 0 )
        sub_180121B74((int)retaddr, 66, (int)"shell\\shell32\\banners\\bannerbase.cpp", v4);
    }
  }
  DirectUI::Button::OnInput((DirectUI::Button *)a1, (struct DirectUI::InputEvent *)a2);
}
