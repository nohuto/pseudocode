/*
 * XREFs of CreateInstance_COpenPowershellAsAdmin_ @ 0x180376468
 * Callers:
 *     COpenPowershellAsAdmin_CreateInstance @ 0x180377B10 (COpenPowershellAsAdmin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x180376544 (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstance_COpenPowershellAsAdmin_(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
    *(_QWORD *)v5 = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &COpenPowershellAsAdmin::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v5 + 10) = &COpenPowershellAsAdmin::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
