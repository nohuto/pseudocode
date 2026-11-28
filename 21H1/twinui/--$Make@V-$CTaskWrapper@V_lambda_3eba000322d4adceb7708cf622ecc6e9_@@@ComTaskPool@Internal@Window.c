/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Z @ 0x10113AA6
 * Callers:
 *     ??$QueueTask@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@Z @ 0x10113A4E (--$QueueTask@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__thiscall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3eba000322d4adceb7708cf622ecc6e9_>,_lambda_3eba000322d4adceb7708cf622ecc6e9_>(
        _DWORD **this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  *this = 0;
  v2 = operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    *v3 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3eba000322d4adceb7708cf622ecc6e9_>::`vftable';
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*this);
    *this = v3;
  }
  return this;
}
