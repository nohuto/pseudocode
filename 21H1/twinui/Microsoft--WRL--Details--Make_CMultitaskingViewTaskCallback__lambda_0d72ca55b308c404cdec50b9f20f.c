/*
 * XREFs of Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const_&_ @ 0x10387A2C
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___ @ 0x10387A77 (MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QAE@XZ @ 0x102A70A9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     _lambda_0d72ca55b308c404cdec50b9f20f3f75_::_lambda_0d72ca55b308c404cdec50b9f20f3f75_ @ 0x10387AF2 (_lambda_0d72ca55b308c404cdec50b9f20f3f75_--_lambda_0d72ca55b308c404cdec50b9f20f3f75_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const___(
        _DWORD *a1,
        int a2)
{
  Microsoft::WRL::FtmBase *v4; // eax
  Microsoft::WRL::FtmBase *v5; // esi

  *a1 = 0;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x38u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(v4);
    *(_DWORD *)v5 = &off_10011020;
    *((_DWORD *)v5 + 4) = &off_10011010;
    lambda_0d72ca55b308c404cdec50b9f20f3f75_::_lambda_0d72ca55b308c404cdec50b9f20f3f75_(a2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
