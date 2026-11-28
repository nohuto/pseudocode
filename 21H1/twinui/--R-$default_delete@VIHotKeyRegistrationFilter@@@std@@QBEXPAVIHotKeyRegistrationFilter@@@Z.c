/*
 * XREFs of ??R?$default_delete@VIHotKeyRegistrationFilter@@@std@@QBEXPAVIHotKeyRegistrationFilter@@@Z @ 0x10106470
 * Callers:
 *     ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QAE@XZ @ 0x103BC406 (--1-$unique_ptr@VIHotKeyRegistrationFilter@@U-$default_delete@VIHotKeyRegistrationFilter@@@std@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_G?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MAEPAXI@Z @ 0x101064A0 (--_G-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MAEPAXI@Z.c)
 */

int __stdcall std::default_delete<IHotKeyRegistrationFilter>::operator()(int (__thiscall ***a1)(_DWORD, int))
{
  int result; // eax

  if ( a1 )
  {
    if ( (char *)**a1 == (char *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`scalar deleting destructor' )
      return std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`scalar deleting destructor'(1);
    else
      return (**a1)(a1, 1);
  }
  return result;
}
