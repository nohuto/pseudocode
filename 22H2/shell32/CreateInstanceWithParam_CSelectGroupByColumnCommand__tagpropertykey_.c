/*
 * XREFs of CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18031E968
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x180320C10 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z @ 0x18031EF80 (--0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CSelectArrangeByColumnCommandBase::CSelectArrangeByColumnCommandBase(v5, a1, 1LL);
    *v6 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
