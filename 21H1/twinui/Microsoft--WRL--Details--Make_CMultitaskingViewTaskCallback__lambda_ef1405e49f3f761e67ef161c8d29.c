/*
 * XREFs of Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const_&_ @ 0x1014AE74
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___ @ 0x1014AEB2 (MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QAE@XZ @ 0x102A70A9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const___(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  *this = 0;
  v2 = operator new(0x20u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(v2);
    *v3 = &off_10011058;
    v3[4] = &off_10011048;
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v3);
  }
  return this;
}
