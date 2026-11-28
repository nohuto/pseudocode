/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18018C250
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$1 @ 0x1800F6712 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$1.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x1800F67C3 (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_____&_unsigned_short_(&)[66]_unsigned_short_(&)[128]_unsigned_short_(&)[65]_unsigned_long_&_unsigned_long_&_IInspectable___&__::_1_::dtor$0 @ 0x1800F6850 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_____-_unsigned_short_(-)[66]_unsi.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014B80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
