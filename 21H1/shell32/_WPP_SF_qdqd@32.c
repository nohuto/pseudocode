/*
 * XREFs of _WPP_SF_qdqd@32 @ 0x69BCEE74
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall WPP_SF_qdqd(int a1, int a2, int a3, char a4, int a5, char a6)
{
  _DWORD v7[2]; // [esp+0h] [ebp-Ch] BYREF

  v7[0] = a3;
  v7[1] = a5;
  return _EtwTraceMessage(a1, a2, 43, &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids, 19, v7);
}
