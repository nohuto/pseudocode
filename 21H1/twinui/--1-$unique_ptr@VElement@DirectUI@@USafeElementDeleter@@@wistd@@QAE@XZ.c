/*
 * XREFs of ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QAE@XZ @ 0x10320005
 * Callers:
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ @ 0x103206D4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ.c)
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

DirectUI::Element *__thiscall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
        DirectUI::Element **this)
{
  DirectUI::Element *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (DirectUI::Element *)DirectUI::Element::Destroy(result, 1);
  return result;
}
