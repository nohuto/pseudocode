/*
 * XREFs of ??_ECNotificationManager@@UEAAPEAXI@Z @ 0x1802ECFB0
 * Callers:
 *     ??_ECNotificationManager@@WFA@EAAPEAXI@Z @ 0x1800EFAA0 (--_ECNotificationManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18001A978 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18012D638 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
CNotificationManager *__fastcall CNotificationManager::`vector deleting destructor'(
        CNotificationManager *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CNotificationManager *)((char *)this + 80));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CNotificationManager *)((char *)this + 40));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
