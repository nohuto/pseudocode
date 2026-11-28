/*
 * XREFs of CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x18027BFE8
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18027E2D0 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstance_COpenWithExplorerCommandEnumerator_(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  LPVOID v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *(_QWORD *)v3 = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v3 + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 256;
    *((_DWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
  }
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v6, (__int64)v3);
  if ( v6 )
    v4 = (**v6)(v6, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, a2);
  else
    v4 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return v4;
}
