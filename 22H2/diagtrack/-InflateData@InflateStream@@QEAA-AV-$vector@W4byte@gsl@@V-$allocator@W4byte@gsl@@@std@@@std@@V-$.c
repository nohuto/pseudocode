/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BBAF8
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18007ABD0 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800B9A74 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B9D40 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BE4E0 (-ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800BE818 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1801249E0 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180283370 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802A7A10 (-ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     inflate @ 0x1800BBC50 (inflate.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800BDA18 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1802B2410 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  int v7; // r14d
  __int128 v9; // [rsp+30h] [rbp-1048h] BYREF
  __int64 v10; // [rsp+40h] [rbp-1038h]
  _QWORD *v11; // [rsp+48h] [rbp-1030h]
  _BYTE v12[4096]; // [rsp+50h] [rbp-1028h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+0h]

  v11 = a2;
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 88) )
    goto LABEL_11;
  v6 = *a3;
  *(_QWORD *)a1 = a3[1];
  *(_DWORD *)(a1 + 8) = v6;
  v9 = 0LL;
  v10 = 0LL;
  v7 = 0;
  do
  {
    if ( !*(_DWORD *)(a1 + 8) && v6 )
      break;
    *(_QWORD *)(a1 + 16) = v12;
    *(_DWORD *)(a1 + 24) = 4096;
    v7 = inflate(a1, v6 == 0 ? 4 : 0);
    std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(
      &v9,
      *((_QWORD *)&v9 + 1),
      v12,
      &v12[4096 - *(_DWORD *)(a1 + 24)]);
  }
  while ( !v7 );
  if ( v7 != 1 )
  {
    LOBYTE(v5) = v6 == 0;
    if ( v7 == (_DWORD)v5 )
      goto LABEL_7;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\InflateStream.h",
      (const char *)0x80004005LL);
LABEL_11:
    *a2 = v5;
    a2[1] = v5;
    a2[2] = v5;
    return a2;
  }
  *(_BYTE *)(a1 + 88) = 1;
LABEL_7:
  *(_OWORD *)a2 = v9;
  a2[2] = v10;
  return a2;
}
