/*
 * XREFs of sub_180016F64 @ 0x180016F64
 * Callers:
 *     SHELL32_Printjob_GetPidl_0 @ 0x180016EC8 (SHELL32_Printjob_GetPidl_0.c)
 *     SHELL32_212 @ 0x1801FE360 (SHELL32_212.c)
 *     SHELL32_205 @ 0x1801FE690 (SHELL32_205.c)
 *     SHELL32_213 @ 0x1801FE7D0 (SHELL32_213.c)
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     SHELL32_Printers_CreateBindInfo_0 @ 0x1800171B0 (SHELL32_Printers_CreateBindInfo_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180016F64(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT v6; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = SHELL32_Printers_CreateBindInfo_0((int)&v9, a4, 1, 0, &v9);
  if ( v6 >= 0 )
  {
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             v9);
      if ( v6 >= 0 )
        v6 = sub_180017044(a1, a2, ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
