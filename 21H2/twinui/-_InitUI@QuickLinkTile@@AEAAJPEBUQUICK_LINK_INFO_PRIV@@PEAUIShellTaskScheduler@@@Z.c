/*
 * XREFs of ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x180390A14
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18038FBA8 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180015790 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18001907C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DD418 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18037AD90 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall QuickLinkTile::_InitUI(
        QuickLinkTile *this,
        const struct QUICK_LINK_INFO_PRIV *a2,
        struct IShellTaskScheduler *a3)
{
  int v6; // ebx
  PCWSTR v7; // r9
  __int64 v8; // r8
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromParsingName(*((PCWSTR *)a2 + 2), 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v6 >= 0 )
  {
    v6 = SetTileIconAsync(this, (struct IShellItem *)ppv, a3);
    if ( v6 >= 0 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eTitle", *(const unsigned __int16 **)a2, 0LL);
      if ( v6 >= 0 )
      {
        v6 = DUI_SetDescendentElementText(this, L"eDescription", *((const unsigned __int16 **)a2 + 1), 0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0xAA0u, Buffer, 260) - 1) <= 0x103 )
          {
            v7 = *(PCWSTR *)a2;
            v8 = *((_QWORD *)a2 + 1);
            memset(v11, 0, sizeof(v11));
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                   (WCHAR **)v11,
                   Buffer,
                   v8,
                   v7);
            if ( v6 >= 0 )
              v6 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v11[0], 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
          }
          else
          {
            v6 = -2147024774;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
