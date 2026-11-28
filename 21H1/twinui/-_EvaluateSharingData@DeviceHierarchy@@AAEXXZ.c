/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AAEXXZ @ 0x10405A90
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z @ 0x10406370 (-s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ProximitySendSupportsDataPackage@@YG_NPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036FF43 (-ProximitySendSupportsDataPackage@@YG_NPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z.c)
 */

void __thiscall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  int v2; // esi
  int v3; // [esp+8h] [ebp-8h] BYREF
  _DWORD **v4; // [esp+Ch] [ebp-4h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 35) + 92))(
         *(_DWORD *)(**((_DWORD **)this + 35) + 92),
         *((_DWORD *)this + 35)) >= 0
    && (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 35) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 35) + 20),
         *((_DWORD *)this + 35),
         &v3) >= 0
    && v3
    && (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(**((_DWORD **)this + 35) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 35) + 24),
         *((_DWORD *)this + 35),
         0,
         (char *)this + 168) >= 0 )
  {
    v4 = 0;
    v2 = *((_DWORD *)this + 35);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v2 + 56))(*(_DWORD *)(*(_DWORD *)v2 + 56), v2, &v4) >= 0
      && ProximitySendSupportsDataPackage(v4) )
    {
      *((_BYTE *)this + 265) = 1;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  }
  *((_BYTE *)this + 264) = 1;
}
