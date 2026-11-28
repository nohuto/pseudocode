/*
 * XREFs of ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z @ 0x1800C80C8
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800C47F4 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall std::wstring::_Reallocate_for<_lambda_8317d86ccc4fc543e8e6132f798c706e_,unsigned short>(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // rax
  char *v9; // r14
  char *v10; // rdi
  unsigned __int64 i; // rcx
  char *v12; // rcx
  char *v13; // rdi
  char *v14; // rcx
  char **result; // rax

  v2 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_17;
  v5 = (unsigned __int64)a1[3];
  v6 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v7 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
    {
      v2 = v6;
      if ( v6 < v7 + v5 )
        v2 = v7 + v5;
    }
  }
  v8 = (char *)std::allocator<unsigned short>::allocate(v6, v2 + 1);
  a1[2] = (char *)a2;
  a1[3] = (char *)v2;
  v9 = v8;
  if ( a2 )
  {
    v10 = v8;
    for ( i = a2; i; --i )
    {
      *(_WORD *)v10 = 0;
      v10 += 2;
    }
  }
  *(_WORD *)&v8[2 * a2] = 0;
  if ( v5 >= 8 )
  {
    v12 = *a1;
    if ( 2 * v5 + 2 < 0x1000 )
    {
LABEL_14:
      operator delete(v12);
      goto LABEL_15;
    }
    v13 = (char *)*((_QWORD *)v12 - 1);
    v14 = (char *)(v12 - v13);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v12 = v13;
      goto LABEL_14;
    }
    _o__invalid_parameter_noinfo_noreturn(v14, 2 * v5 + 41);
    __debugbreak();
LABEL_17:
    std::wstring::_Xlen();
  }
LABEL_15:
  result = a1;
  *a1 = v9;
  return result;
}
