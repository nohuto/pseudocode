/*
 * XREFs of std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8A98
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800C427C (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r13
  char **v7; // rbx
  char **v8; // rax
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // r12
  char **j; // rbx
  char **v13; // rax
  __int64 v14; // rcx
  _QWORD v16[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-19h] BYREF
  _OWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF

  if ( (_OWORD *)a1 != a2 )
  {
    v4 = (_OWORD *)(a1 + 32);
    if ( (_OWORD *)(a1 + 32) != a2 )
    {
      v5 = a1;
      do
      {
        v6 = (__int64)v4;
        v18[0] = *v4;
        v18[1] = v4[1];
        *(_QWORD *)(v5 + 48) = 0LL;
        *(_QWORD *)(v5 + 56) = 7LL;
        *(_WORD *)v4 = 0;
        v7 = (char **)std::wstring::wstring(v17, a1);
        v8 = (char **)std::wstring::wstring(v16, (__int64)v18);
        if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v9, v8, v7) )
        {
          for ( i = (__int64)v4; i != a1; std::wstring::operator=(i + 32, i) )
            i -= 32LL;
          std::wstring::operator=(a1, (__int64)v18);
        }
        else
        {
          v11 = v5;
          for ( j = (char **)std::wstring::wstring(v16, v5); ; j = (char **)std::wstring::wstring(v16, v11) )
          {
            v13 = (char **)std::wstring::wstring(v17, (__int64)v18);
            if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, v13, j) )
              break;
            std::wstring::operator=(v6, v11);
            v6 = v11;
            v11 -= 32LL;
          }
          std::wstring::operator=(v6, (__int64)v18);
        }
        std::wstring::~wstring((char **)v18);
        v4 += 2;
        v5 += 32LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
