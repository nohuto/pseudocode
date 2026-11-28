/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A7A890
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VLowDiskNotificationActivationCallback@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69A797E2 (--$MakeAndInitialize@VLowDiskNotificationActivationCallback@@UIUnknown@@$$V@Details@WRL@Microsof.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<LowDiskNotificationActivationCallback,0>::CreateInstance(
        int a1,
        int a2,
        unsigned int a3,
        _DWORD *a4)
{
  int v4; // esi
  void *v6; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v6 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<LowDiskNotificationActivationCallback,IUnknown,>(&v6);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v6);
  }
  return v4;
}
