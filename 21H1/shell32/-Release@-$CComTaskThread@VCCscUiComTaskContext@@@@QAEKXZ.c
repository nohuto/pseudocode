/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A630D9 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CGKPAX@Z @ 0x69A63260 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CGKPAX@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ??1CCscWorkOfflineTaskDialog@@QAE@XZ @ 0x69C0EF60 (--1CCscWorkOfflineTaskDialog@@QAE@XZ.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ??1CCscPropHelper@@QAE@XZ @ 0x69CCABBC (--1CCscPropHelper@@QAE@XZ.c)
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 *     ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814 (-Query@CCscPropHelper@@QAEJPBGPAK1@Z.c)
 * Callees:
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z @ 0x69A5C685 (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z.c)
 */

int __thiscall CComTaskThread<CCscUiComTaskContext>::Release(volatile signed __int32 *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(this);
  if ( !v1 && this )
    CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'((char *)this, (int)this);
  return v1;
}
