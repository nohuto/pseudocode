/*
 * XREFs of ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800A5170
 * Callers:
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800A3BD8 (--$allocate_shared@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportingInfo@det.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AEA90 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800A4DAC (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800B0DA4 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 */

tip::details::StoredTipReportingInfo *__fastcall tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
        tip::details::StoredTipReportingInfo *this,
        const struct TipReportingInfo *a2,
        __int64 a3,
        int a4)
{
  _QWORD *v5; // rdi
  char *v6; // rbp
  _QWORD *v7; // r12
  CHAR *v9; // rbx
  __int64 v10; // xmm1_8
  CHAR *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // r15
  CHAR *v15; // rdx
  __int64 v16; // r8
  tip::details::StoredTipReportingInfo *result; // rax

  v5 = (_QWORD *)((char *)this + 128);
  v6 = 0LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  v7 = (_QWORD *)((char *)this + 136);
  v9 = (CHAR *)pszBase;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  v10 = *((_QWORD *)a2 + 14);
  v11 = (CHAR *)pszBase;
  *((_QWORD *)this + 14) = v10;
  *((_DWORD *)this + 30) = a3 + 1;
  *((_DWORD *)this + 31) = a4;
  v12 = (_QWORD *)((char *)this + 136);
  *v5 = 0LL;
  if ( *((_QWORD *)a2 + 11) )
    v11 = (CHAR *)*((_QWORD *)a2 + 11);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    v12,
    v11,
    a3);
  v14 = (_QWORD *)((char *)this + 168);
  v15 = (CHAR *)pszBase;
  if ( *((_QWORD *)a2 + 6) )
    v15 = (CHAR *)*((_QWORD *)a2 + 6);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    (_QWORD *)this + 21,
    v15,
    v13);
  if ( *((_QWORD *)a2 + 1) )
    v9 = (CHAR *)*((_QWORD *)a2 + 1);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    (_QWORD *)this + 25,
    v9,
    v16);
  tson::duplicate_tson_string(v5, *((_QWORD *)a2 + 9));
  *((_QWORD *)this + 9) = *v5;
  if ( *((_QWORD *)this + 19) )
  {
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 11) = v7;
  if ( *((_QWORD *)this + 23) )
  {
    if ( *((_QWORD *)this + 24) >= 0x10uLL )
      v14 = (_QWORD *)*v14;
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 6) = v14;
  if ( *((_QWORD *)this + 27) )
  {
    v6 = (char *)this + 200;
    if ( *((_QWORD *)this + 28) >= 0x10uLL )
      v6 = (char *)*((_QWORD *)this + 25);
  }
  result = this;
  *((_QWORD *)this + 1) = v6;
  return result;
}
