/*
 * XREFs of _WPP_SF_qqddd@36 @ 0x69BCEED1
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x69BC9DA0 (-IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall WPP_SF_qqddd(int a1, int a2, int a3, int a4, char a5, char a6, char a7)
{
  _DWORD v8[2]; // [esp+0h] [ebp-Ch] BYREF

  v8[0] = a3;
  v8[1] = a4;
  return _EtwTraceMessage(a1, a2, 43, &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids, 20, v8);
}
