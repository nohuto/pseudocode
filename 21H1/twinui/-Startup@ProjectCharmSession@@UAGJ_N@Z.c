/*
 * XREFs of ?Startup@ProjectCharmSession@@UAGJ_N@Z @ 0x103747B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037167F (-GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIAvailableMiracastDeviceEnumerator@@$$QAPAVProjectCharmSession@@@Z @ 0x1037312A (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PA.c)
 */

int __stdcall ProjectCharmSession::Startup(ProjectCharmSession *this, char a2)
{
  int DevicesCharmProjectionManagerInstance; // edi
  int *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, char *, char *); // ecx
  ProjectCharmSession *v6; // [esp+Ch] [ebp-4h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      10,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      a2);
  }
  v3 = (int *)((char *)this + 68);
  *((_BYTE *)this + 64) = a2;
  if ( !*((_DWORD *)this + 17) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(v3);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)*v3 + 12))(
                                              *(_DWORD *)(*(_DWORD *)*v3 + 12),
                                              *v3);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 17) + 20);
    DevicesCharmProjectionManagerInstance = v4(v4, *((_DWORD *)this + 17), (char *)this + 4, (char *)this + 72);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
  }
  if ( !*((_DWORD *)this + 20) )
  {
    v6 = this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                              (_DWORD *)this + 20,
                                              (int)&v6);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    (*(void (__thiscall **)(_DWORD, ProjectCharmSession *))(*(_DWORD *)this + 16))(
      *(_DWORD *)(*(_DWORD *)this + 16),
      this);
  return DevicesCharmProjectionManagerInstance;
}
