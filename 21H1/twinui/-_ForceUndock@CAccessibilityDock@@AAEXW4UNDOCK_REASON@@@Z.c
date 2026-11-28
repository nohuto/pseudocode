/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z @ 0x101A0A23
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1019F230 (-DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UAGJPBUtagRECT@@PAU2@@Z @ 0x1019FA80 (-QueryWorkArea@CAccessibilityDock@@UAGJPBUtagRECT@@PAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 *     ?CreateInstance@CUndockContext@@SGJPAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PAPAV1@@Z @ 0x1019F101 (-CreateInstance@CUndockContext@@SGJPAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PAP.c)
 */

void __thiscall CAccessibilityDock::_ForceUndock(int *this, int a2)
{
  int *v3; // edi
  int *v4; // esi
  void *pData; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  if ( this[20] )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)this);
    v3 = this + 22;
    if ( CUndockContext::CreateInstance(this[22], a2, (int **)&pData) >= 0 )
    {
      v4 = (int *)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0) )
      {
        if ( v4 )
        {
          v6 = 0;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4);
          v6 = -1;
          operator delete(v4);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
  }
}
