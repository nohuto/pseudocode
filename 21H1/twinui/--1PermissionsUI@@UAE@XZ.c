/*
 * XREFs of ??1PermissionsUI@@UAE@XZ @ 0x10400081
 * Callers:
 *     ??_EPermissionsUI@@UAEPAXI@Z @ 0x10400120 (--_EPermissionsUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall PermissionsUI::~PermissionsUI(PermissionsUI *this)
{
  CSafeElementProxy *v2; // ecx
  CSafeElementProxy *v3; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  v2 = (CSafeElementProxy *)*((_DWORD *)this + 37);
  *(_DWORD *)this = &PermissionsUI::`vftable';
  if ( v2 )
    CSafeElementProxy::Detach(v2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLifetime_Stop,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v3 = (CSafeElementProxy *)*((_DWORD *)this + 37);
  if ( v3 )
  {
    *((_DWORD *)this + 37) = 0;
    CSafeElementProxy::Release(v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
  if ( *((int *)this + 33) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 33) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
