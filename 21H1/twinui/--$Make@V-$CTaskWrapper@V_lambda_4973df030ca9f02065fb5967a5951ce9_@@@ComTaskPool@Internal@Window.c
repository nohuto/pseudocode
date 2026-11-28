/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Z @ 0x103165C4
 * Callers:
 *     ??$QueueTask@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_4973df030ca9f02065fb5967a5951ce9_@@@Z @ 0x10316A76 (--$QueueTask@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAE@$$QAV0@@Z @ 0x103074BB (--0_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAE@$$QAV0@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4973df030ca9f02065fb5967a5951ce9_>,_lambda_4973df030ca9f02065fb5967a5951ce9_>(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x20u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    _lambda_23a6b70f28271b6c3a059f173702a5dd_::_lambda_23a6b70f28271b6c3a059f173702a5dd_(v5 + 3, a2);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4973df030ca9f02065fb5967a5951ce9_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
