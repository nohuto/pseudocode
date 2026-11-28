/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180074160
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180055374 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x1800742D8 (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     DSA_Create @ 0x180077B90 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CreateInstance(unsigned int a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rsi
  HDSA v7; // rax
  unsigned int v8; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5
    && (v4 = (_QWORD *)CBandWorkArea::CBandWorkArea(v5, a1), (v6 = v4) != 0LL)
    && (v7 = g_pfn_DSA_Create(4, 1), (v4[7] = v7) != 0LL) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v4)(v4, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92, a2);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}
