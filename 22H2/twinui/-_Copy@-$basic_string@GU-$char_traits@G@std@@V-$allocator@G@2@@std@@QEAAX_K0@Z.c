/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180064A08
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800649AC (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180064AE8 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::wstring::_Copy(const void **Src, unsigned __int64 a2, const void *a3)
{
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  void *v9; // r14
  __int64 result; // rax
  const void *v11; // rdx

  v4 = Src;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = (unsigned __int64)Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  v9 = (void *)std::_Allocate<unsigned short>(v5 + 1, 0LL);
  if ( a3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v11 = v4;
    else
      v11 = *v4;
    memcpy_0(v9, v11, 2LL * (_QWORD)a3);
  }
  LOBYTE(v8) = 1;
  result = std::wstring::_Tidy(v4, v8, 0LL);
  *v4 = v9;
  v4[3] = (const void *)v5;
  v4[2] = a3;
  if ( v5 >= 8 )
    v4 = (const void **)v9;
  *((_WORD *)v4 + (_QWORD)a3) = 0;
  return result;
}
