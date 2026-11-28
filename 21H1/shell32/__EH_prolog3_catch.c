/*
 * XREFs of __EH_prolog3_catch @ 0x699A81F7
 * Callers:
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x69981D04 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x69981DC0 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 *     ?RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z @ 0x69982140 (-RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x6999E2B5 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x6999E975 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__usercall _EH_prolog3_catch@<eax>(int a1@<eax>)
{
  _DWORD v3[2]; // [esp-8h] [ebp-8h] BYREF
  int retaddr; // [esp+0h] [ebp+0h]

  v3[1] = a1;
  v3[0] = NtCurrentTeb()->NtTib.ExceptionList;
  retaddr = -1;
  return v3;
}
