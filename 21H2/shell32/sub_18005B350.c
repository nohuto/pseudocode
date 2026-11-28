/*
 * XREFs of sub_18005B350 @ 0x18005B350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B250 @ 0x18006B250 (sub_18006B250.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 */

__int64 __fastcall sub_18005B350(DirectUI::HWNDElement *a1, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  char v10; // al

  if ( a3 == 26 )
  {
    sub_180074260(&unk_180705E88, 1LL);
    if ( (unsigned __int8)sub_18006B250(26LL, a5) )
    {
      v10 = UxTheme_132();
      SendMessageW(a2, 0x31Au, -(__int64)(v10 != 0) - 3, 3LL);
    }
    return DirectUI::HWNDElement::WndProc(a1, a2, a3, a4, a5);
  }
  if ( a3 != 135 )
    return DirectUI::HWNDElement::WndProc(a1, a2, a3, a4, a5);
  return 1LL;
}
