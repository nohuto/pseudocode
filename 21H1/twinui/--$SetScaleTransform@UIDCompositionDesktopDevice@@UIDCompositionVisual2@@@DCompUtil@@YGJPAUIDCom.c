/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@PAUIDCompositionVisual2@@MM@Z @ 0x100E36B4
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z @ 0x100E35FB (-_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z @ 0x1022CC0F (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
        int a1,
        int a2,
        float a3,
        float a4)
{
  int v6; // esi
  int v8[4]; // [esp+24h] [ebp-10h] BYREF

  v8[0] = 0;
  v8[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, v8);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 16),
           v8[0],
           LODWORD(a3));
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8[0] + 24))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 24),
             v8[0],
             LODWORD(a4));
      if ( v6 >= 0 )
        v6 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2, v8[0]);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v6;
}
