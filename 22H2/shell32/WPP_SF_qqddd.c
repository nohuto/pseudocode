/*
 * XREFs of WPP_SF_qqddd @ 0x180407684
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1804001F0 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qqddd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+88h] [rbp-20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids, 20LL, &v5);
}
