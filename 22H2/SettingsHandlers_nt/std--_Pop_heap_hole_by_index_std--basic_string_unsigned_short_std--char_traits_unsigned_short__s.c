/*
 * XREFs of std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA4E4
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800C427C (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r12
  char **v11; // rdi
  char **v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  char **v15; // rbx
  char **v16; // rax
  __int64 v17; // rcx
  _QWORD v19[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v20[6]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+50h]

  v5 = a2;
  v7 = a2;
  v8 = a2;
  v9 = a3 - 1;
  v22 = a3 - 1;
  v10 = (a3 - 1) >> 1;
  if ( a2 < v10 )
  {
    do
    {
      v8 = 2 * v8 + 2;
      v11 = (char **)std::wstring::wstring(v19, a1 + 32 * v8 - 32);
      v12 = (char **)std::wstring::wstring(v20, a1 + 32 * v8);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11) )
        --v8;
      std::wstring::operator=(a1 + 32 * v5, a1 + 32 * v8);
      v5 = v8;
    }
    while ( v8 < v10 );
    v7 = a2;
    v9 = v22;
  }
  if ( v8 == v10 && (a3 & 1) == 0 )
  {
    std::wstring::operator=(a1 + 32 * v5, 32 * a3 + a1 - 32);
    v5 = v9;
  }
  v14 = (v5 - 1) >> 1;
  if ( v7 < v5 )
  {
    do
    {
      v15 = (char **)std::wstring::wstring(v20, a4);
      v16 = (char **)std::wstring::wstring(v19, a1 + 32 * v14);
      if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v17, v16, v15) )
        break;
      std::wstring::operator=(a1 + 32 * v5, a1 + 32 * v14);
      v5 = v14;
      v14 = (v14 - 1) >> 1;
    }
    while ( a2 < v5 );
  }
  return std::wstring::operator=(a1 + 32 * v5, a4);
}
