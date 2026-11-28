/*
 * XREFs of ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1801EF088
 * Callers:
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1801EE8FC (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x1801EEE40 (-_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  int InterfaceMgr; // ebx
  LPOLESTR lpsz; // [rsp+50h] [rbp+18h] BYREF
  struct IMbnInterfaceManager *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x133u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  lpsz = 0LL;
  *a3 = 0LL;
  InterfaceMgr = StringFromIID(rclsid, &lpsz);
  if ( InterfaceMgr >= 0 )
  {
    InterfaceMgr = CMbnApiUtil::_GetInterfaceMgr(this, (LPVOID *)&v9);
    if ( InterfaceMgr >= 0 )
      InterfaceMgr = ((__int64 (__fastcall *)(struct IMbnInterfaceManager *, LPOLESTR, struct IMbnInterface **))v9->lpVtbl->GetInterface)(
                       v9,
                       lpsz,
                       a3);
    CoTaskMemFree(lpsz);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x134u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  return (unsigned int)InterfaceMgr;
}
