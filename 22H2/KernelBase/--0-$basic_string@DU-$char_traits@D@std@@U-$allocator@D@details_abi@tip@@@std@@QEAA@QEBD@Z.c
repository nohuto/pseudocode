/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800A4D4C
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800A5110 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@AEAAAEAV01@_KV_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@Z @ 0x1800A36A0 (--$_Reallocate_for@V_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

_QWORD *__fastcall std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3)
{
  unsigned __int64 v4; // rdi

  a1[2] = 0LL;
  v4 = -1LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > 0xF )
  {
    std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::_Reallocate_for<_lambda_b3838301b07aa1e3fa3099f0e774e453_,char const *>(
      (__int64)a1,
      v4,
      a3,
      a2);
  }
  else
  {
    a1[2] = v4;
    memmove_0(a1, a2, v4);
    *((_BYTE *)a1 + v4) = 0;
  }
  return a1;
}
