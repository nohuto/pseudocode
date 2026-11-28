/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180295CDC
 * Callers:
 *     ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180296F50 (-ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     _lambda_7758fade0ae1c4929658d7fc86ac63bb_::operator() @ 0x1802A6AE0 (_lambda_7758fade0ae1c4929658d7fc86ac63bb_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8B50 (std--_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std--basic_strin_ea_1802A8B50.c)
 *     std::_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8D90 (std--_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std--basic_strin_ea_1802A8D90.c)
 *     std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8E20 (std--_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std--basic_strin_ea_1802A8E20.c)
 *     std::_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8F00 (std--_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std--basic_strin_ea_1802A8F00.c)
 *     std::_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8F90 (std--_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std--basic_strin_ea_1802A8F90.c)
 *     std::_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A9090 (std--_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std--basic_strin_ea_1802A9090.c)
 *     std::_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A91B0 (std--_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std--basic_strin_ea_1802A91B0.c)
 *     std::_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A9240 (std--_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std--basic_strin_ea_1802A9240.c)
 *     std::_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A9290 (std--_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std--basic_strin_ea_1802A9290.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::Utils::String::FromBool(char **a1, char a2)
{
  bool v3; // zf
  wchar_t *v4; // rdx

  v3 = a2 == 0;
  v4 = L"true";
  if ( v3 )
    v4 = L"false";
  std::wstring::wstring(a1, v4);
  return a1;
}
