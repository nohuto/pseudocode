/*
 * XREFs of CreateInstance_CIconSizeCommand_ @ 0x18031E5B0
 * Callers:
 *     CIconSizeCommand_CreateInstance @ 0x180321290 (CIconSizeCommand_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_CIconSizeCommand_(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *(GUID *)(v4 + 28) = CLSID_ExplorerIconSizeCommand;
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  }
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v7, (__int64)v4);
  if ( v7 )
    v5 = (**v7)(v7, a1, a2);
  else
    v5 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return v5;
}
