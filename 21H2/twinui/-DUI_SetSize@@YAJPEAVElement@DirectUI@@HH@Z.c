/*
 * XREFs of ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180414924
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18031BF40 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18031CFFC (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetSize(struct DirectUI::Element *a1, int a2, int a3)
{
  int result; // eax

  result = DirectUI::Element::SetWidth(a1, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(a1, a3);
  return result;
}
