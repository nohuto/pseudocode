/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UAGXXZ @ 0x103744E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ @ 0x1037458B (-ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ.c)
 */

void __stdcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  int v1; // edx
  int v2; // ecx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      11,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  v1 = *((_DWORD *)this + 20);
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v1 + 12))(
      *(_DWORD *)(*(_DWORD *)v1 + 12),
      *((_DWORD *)this + 20));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  }
  v2 = *((_DWORD *)this + 17);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 24))(
        *(_DWORD *)(*(_DWORD *)v2 + 24),
        v2,
        *((_DWORD *)this + 18),
        *((_DWORD *)this + 19));
      *((_DWORD *)this + 18) = 0;
      *((_DWORD *)this + 19) = 0;
      v2 = *((_DWORD *)this + 17);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  }
}
