/*
 * XREFs of ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18047D074
 * Callers:
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180481FD8 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1804820F0 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CChangeRecordArray@@QEAA@PEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z @ 0x18047C2F8 (--0CChangeRecordArray@@QEAA@PEAUIItemStore@@PEAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z.c)
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18047F060 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateChangeRecordArray(__int64 a1, __int64 *a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = (void *)CChangeRecordArray::CChangeRecordArray((__int64)v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = QISearch(v9, &`CChangeRecordArray::QueryInterface'::`2'::qit, &GUID_8550419b_ac9d_4dc8_8019_534fdc3e86ce, a4);
    CChangeRecordArray::Release((CChangeRecordArray *)v9);
  }
  return v7;
}
