/*
 * XREFs of ??1ViewInfoAuto@@QAE@XZ @ 0x102CB26B
 * Callers:
 *     ??_GViewInfoAuto@@QAEPAXI@Z @ 0x102CB9BC (--_GViewInfoAuto@@QAEPAXI@Z.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EAEXXZ @ 0x102D1C00 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ??$TraceDebugMsg@AAY0EH@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EH@$$CBG@Z @ 0x102C991E (--$TraceDebugMsg@AAY0EH@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EH@$$CBG@Z.c)
 *     ??1ViewInfo@@QAE@XZ @ 0x102CB1F8 (--1ViewInfo@@QAE@XZ.c)
 */

void __thiscall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  int v2; // [esp+10h] [ebp-10h] BYREF

  if ( *(_DWORD *)this )
  {
    ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[71]>();
    v2 = 0;
    if ( Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           this,
           &v2) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 44))(
        *(_DWORD *)(*(_DWORD *)v2 + 44),
        v2,
        *((_DWORD *)this + 4),
        *((_DWORD *)this + 5));
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  }
  ViewInfo::~ViewInfo(this);
}
