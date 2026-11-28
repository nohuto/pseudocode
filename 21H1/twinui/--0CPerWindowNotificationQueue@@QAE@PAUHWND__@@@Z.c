/*
 * XREFs of ??0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z @ 0x100ACCC4
 * Callers:
 *     ??$Make@VCPerWindowNotificationQueue@@AAPAUHWND__@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPerWindowNotificationQueue@@@12@AAPAUHWND__@@@Z @ 0x100ACC89 (--$Make@VCPerWindowNotificationQueue@@AAPAUHWND__@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCPerWi.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAE@XZ @ 0x100ACD37 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPerWindowNotificationQue.c)
 *     ?GetPackageActivationSettings@@YGJPBGPAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x103D97EC (-GetPackageActivationSettings@@YGJPBGPAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 *     ?GetPackageFullNameFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x103E496D (-GetPackageFullNameFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 */

CPerWindowNotificationQueue *__thiscall CPerWindowNotificationQueue::CPerWindowNotificationQueue(
        CPerWindowNotificationQueue *this,
        HWND a2)
{
  bool v3; // bl
  CallerIdentity *v5; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-14h]
  HWND v7; // [esp+4h] [ebp-10h]
  enum PACKAGEACTIVATIONSETTINGS *v8; // [esp+4h] [ebp-10h]
  unsigned __int16 **v9; // [esp+8h] [ebp-Ch]
  char v10; // [esp+Ch] [ebp-8h]
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>();
  v3 = 0;
  *(_DWORD *)this = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_DWORD *)this + 4) = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = a2;
  *((_BYTE *)this + 52) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 1;
  *((_DWORD *)this + 16) = 5000;
  *((_DWORD *)this + 11) = 0;
  if ( GetWindowBand(a2, &pv) && (int)pv >= 8 )
    v3 = (int)pv <= 11;
  *((_BYTE *)this + 60) = v3;
  if ( v3 && CallerIdentity::GetPackageFullNameFromWindow(v5, v7, v9) >= 0 )
  {
    if ( GetPackageActivationSettings(v6, v8) >= 0 && (v10 & 2) != 0 )
      *((_DWORD *)this + 16) = -1;
    CoTaskMemFree(pv);
  }
  return this;
}
