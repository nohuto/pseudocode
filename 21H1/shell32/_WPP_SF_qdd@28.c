/*
 * XREFs of _WPP_SF_qdd@28 @ 0x69BCED74
 * Callers:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z @ 0x69BCCB27 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall WPP_SF_qdd(uintptr_t StackCookie, int a2, char a3, char a4)
{
  int v7; // [esp+0h] [ebp-8h] BYREF

  v7 = a2;
  return _EtwTraceMessage(
           StackCookie,
           HIDWORD(StackCookie),
           43,
           &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
           26,
           &v7);
}
