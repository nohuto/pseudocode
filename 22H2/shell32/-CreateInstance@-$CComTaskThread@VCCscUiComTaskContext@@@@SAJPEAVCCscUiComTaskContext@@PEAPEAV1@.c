/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x180230A54
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18023D7F0 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180286C54 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x180286DAC (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18045D664 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18045D8C4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18045E0C8 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x18054FF58 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@PEAVCCscUiComTaskContext@@@Z @ 0x18022FF14 (--0-$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@PEAVCCscUiComTaskContext@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::CreateInstance(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = CComTaskThread<CCscUiComTaskContext>::CComTaskThread<CCscUiComTaskContext>((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
