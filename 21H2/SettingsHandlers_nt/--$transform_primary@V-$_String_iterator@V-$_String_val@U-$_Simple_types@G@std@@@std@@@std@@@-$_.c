/*
 * XREFs of ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CF380
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800CE6D4 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  signed __int64 v7; // rbp
  unsigned __int64 v8; // r15
  _QWORD *v9; // rdi
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v16[4]; // [rsp+58h] [rbp-60h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v7 = a4 - a3;
    v8 = (a4 - a3) >> 1;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v8 )
    {
      if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_12;
      v9 = std::allocator<unsigned short>::allocate((__int64)a1, v7 >> 1);
      v11 = (char *)v9 + 2 * v8;
      memmove_0(v9, a3, v7);
      v10 = (char *)v9 + v7;
    }
    v12 = (char *)v9 + 2 * ((v10 - (char *)v9) >> 1);
    std::ctype<unsigned short>::tolower(a1[1], v9, v12);
    (*(void (__fastcall **)(_QWORD, char **, _QWORD *, char *))(*(_QWORD *)*a1 + 32LL))(*a1, v16, v9, v12);
    std::wstring::operator=(a2, (__int64)v16);
    std::wstring::~wstring(v16);
    if ( v9 )
    {
      if ( (unsigned __int64)(2 * ((v11 - (char *)v9) >> 1)) < 0x1000 )
      {
LABEL_9:
        operator delete(v9);
        return a2;
      }
      v14 = *(v9 - 1);
      if ( (unsigned __int64)v9 - v14 - 8 <= 0x1F )
      {
        v9 = (_QWORD *)*(v9 - 1);
        goto LABEL_9;
      }
      _o__invalid_parameter_noinfo_noreturn(v14, v13);
      __debugbreak();
LABEL_12:
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    }
  }
  return a2;
}
