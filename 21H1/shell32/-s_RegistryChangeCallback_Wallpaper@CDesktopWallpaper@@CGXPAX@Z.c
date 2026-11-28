/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z @ 0x69C8A980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z @ 0x69C886A0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z @ 0x69C8AB0B (-s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z.c)
 */

void __stdcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  CDesktopWallpaper *v1; // esi
  int MonitorDevicePathAt; // ecx
  struct IShellItemArray *v3; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-40h]
  unsigned __int16 *v5; // [esp+10h] [ebp-30h] BYREF
  int v6; // [esp+14h] [ebp-2Ch]
  int v7; // [esp+18h] [ebp-28h]
  unsigned __int16 *v8; // [esp+1Ch] [ebp-24h] BYREF
  int v9; // [esp+20h] [ebp-20h]
  int v10; // [esp+24h] [ebp-1Ch]
  unsigned int v11; // [esp+28h] [ebp-18h] BYREF
  struct IShellItemArray *v12[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v13; // [esp+3Ch] [ebp-4h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v13 = 1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v1 = (CDesktopWallpaper *)(a1 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  v6 = -1;
  v7 = -1;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)(a1 + 16), 0, &v5);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
    v9 = -1;
    v10 = -1;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v1, v5, &v8);
  }
  v3 = 0;
  v12[0] = 0;
  LOBYTE(v13) = 2;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v1, v12);
    v3 = v12[0];
  }
  v11 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v3->lpVtbl->GetCount)(
         v3->lpVtbl->GetCount,
         v3,
         &v11) >= 0
    && !v11 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v4);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  LOBYTE(v13) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  v13 = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
}
