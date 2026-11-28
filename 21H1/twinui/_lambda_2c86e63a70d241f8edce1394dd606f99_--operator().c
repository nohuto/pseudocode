/*
 * XREFs of _lambda_2c86e63a70d241f8edce1394dd606f99_::operator() @ 0x102A13B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___::_ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___ @ 0x102A0C95 (wil--details--ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___--_ScopeExitFn__lambda_2c86.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z @ 0x10299549 (--4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z.c)
 */

int __usercall lambda_2c86e63a70d241f8edce1394dd606f99_::operator()@<eax>(int *a1@<ecx>, int a2@<ebx>)
{
  int result; // eax
  int v4; // [esp+8h] [ebp-38h] BYREF
  void *v5[6]; // [esp+Ch] [ebp-34h] BYREF
  void *v6[6]; // [esp+24h] [ebp-1Ch] BYREF

  v4 = 0;
  std::wstring::wstring(v5);
  std::wstring::wstring(v6);
  InputDialToolInfo::operator=(*a1 + 324, a2, (int)&v4);
  std::wstring::_Tidy(v6, a2, 1, 0);
  std::wstring::_Tidy(v5, a2, 1, 0);
  *(_BYTE *)(*a1 + 320) = 1;
  result = *a1;
  *(_DWORD *)(*a1 + 376) = 0;
  return result;
}
