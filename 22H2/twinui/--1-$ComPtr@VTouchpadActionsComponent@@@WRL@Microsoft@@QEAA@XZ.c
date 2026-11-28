/*
 * XREFs of ??1?$ComPtr@VTouchpadActionsComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DB584
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadActionsComponent_IUnknown__::_1_::dtor$1 @ 0x1800F831B (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadActionsComponent_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CE30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008CE30.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TouchpadActionsComponent>::~ComPtr<TouchpadActionsComponent>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
