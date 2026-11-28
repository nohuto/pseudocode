/*
 * XREFs of sub_1803C0B50 @ 0x1803C0B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 */

__int64 __fastcall sub_1803C0B50(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 )
    *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
  if ( (int)result >= 0 )
  {
    if ( !a3 || v9 == 1 && a4 )
      return std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(a2, a3, a4, a5);
    else
      return 2147942487LL;
  }
  return result;
}
