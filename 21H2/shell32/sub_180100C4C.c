/*
 * XREFs of sub_180100C4C @ 0x180100C4C
 * Callers:
 *     sub_180100720 @ 0x180100720 (sub_180100720.c)
 *     sub_180100920 @ 0x180100920 (sub_180100920.c)
 * Callees:
 *     sub_180101BE4 @ 0x180101BE4 (sub_180101BE4.c)
 */

bool __fastcall sub_180100C4C(HWND *a1, int a2)
{
  bool result; // al
  bool Visible; // al
  __int64 v6; // rdx
  BOOL v7; // edi

  result = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
  if ( !result )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)a1);
    v7 = Visible;
    if ( Visible )
    {
      if ( a2 )
        sub_180101BE4(a1, v6, 0LL, 0LL);
    }
    return ShowWindow(a1[27], v7 ? 5 : 0);
  }
  return result;
}
