/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_&___lambda_374b151599ada5656202a26ee98d8a25__const_&_ @ 0x100A0DF3
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_374b151599ada5656202a26ee98d8a25__const_&_ @ 0x100A0D98 (Windows--Internal--ComTaskPool--QueueTask__lambda_374b151599ada5656202a26ee98d8a25__const_-_.c)
 * Callees:
 *     _lambda_374b151599ada5656202a26ee98d8a25_::_lambda_374b151599ada5656202a26ee98d8a25__0 @ 0x100A0E3F (_lambda_374b151599ada5656202a26ee98d8a25_--_lambda_374b151599ada5656202a26ee98d8a25__0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_____lambda_374b151599ada5656202a26ee98d8a25__const___(
        _DWORD *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_374b151599ada5656202a26ee98d8a25_::_lambda_374b151599ada5656202a26ee98d8a25__0(a2);
    *v5 = &off_100024E4;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
