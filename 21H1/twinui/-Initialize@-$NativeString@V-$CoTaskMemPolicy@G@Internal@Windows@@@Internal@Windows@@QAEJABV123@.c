/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceManager@@PAPAG@Z @ 0x10366522 (-GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceMan.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 *     ?_InitFromShellItem@AppInfo@@AAEXXZ @ 0x103FFD6A (-_InitFromShellItem@AppInfo@@AAEXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        _DWORD *this,
        int a2)
{
  unsigned int v2; // edx
  unsigned __int16 *v3; // esi
  unsigned __int16 *v4; // edx

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(unsigned __int16 **)a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      v4 = *(unsigned __int16 **)a2;
      while ( *v4++ )
        ;
      v2 = v4 - (v3 + 1);
    }
    else
    {
      v2 = 0;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(this, v3, v2);
}
