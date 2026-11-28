/*
 * XREFs of ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AAEXPAUBroadcastDVRActiveAppInfo@@@Z @ 0x100BA142
 * Callers:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU?$pair@$$T$$T@1@@Z @ 0x100AB1A1 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

void __thiscall std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(_DWORD *this, int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  std::_Ref_count_base *v5; // ecx

  v3 = operator new(0x10u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &std::_Ref_count<BroadcastDVRActiveAppInfo>::`vftable';
    v3[3] = 0;
    v3[1] = 1;
    v3[2] = 1;
  }
  else
  {
    v4 = 0;
  }
  v5 = (std::_Ref_count_base *)this[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *this = 0;
  this[1] = v4;
}
