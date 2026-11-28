/*
 * XREFs of CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x18027C634
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18027E2D0 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v5;
  if ( v5 )
  {
    v7 = *a1;
    v5[1] = 0LL;
    *v5 = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
    v5[2] = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v5 + 5, v7);
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v10, (__int64)v6);
  if ( v10 )
    v8 = (**v10)(v10, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, a3);
  else
    v8 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return v8;
}
