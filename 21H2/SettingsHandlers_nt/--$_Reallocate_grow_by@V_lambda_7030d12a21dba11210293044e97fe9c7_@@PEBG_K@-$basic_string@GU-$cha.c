/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z @ 0x180043370
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  size_t v14; // r8
  __int64 v15; // r14
  _QWORD *v16; // rsi
  char *v17; // r12
  void *v18; // rcx
  size_t v19; // r15
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  _QWORD *result; // rax

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::wstring::_Xlen();
  v9 = Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = v11;
      if ( v11 < v12 + v9 )
        v6 = v12 + v9;
    }
  }
  v13 = std::allocator<unsigned short>::allocate(v11, v6 + 1);
  v14 = 2 * v5;
  v15 = a5 + v5;
  Src[2] = v10;
  Src[3] = v6;
  v16 = v13;
  v17 = (char *)v13 + v14;
  v18 = v13;
  v19 = 2 * a5;
  if ( v9 < 8 )
    goto LABEL_12;
  v20 = (_QWORD *)*Src;
  memcpy_0(v13, (const void *)*Src, v14);
  memcpy_0(v17, a4, v19);
  *((_WORD *)v16 + v15) = 0;
  if ( 2 * v9 + 2 >= 0x1000 )
  {
    v21 = *(v20 - 1);
    if ( (unsigned __int64)v20 - v21 - 8 <= 0x1F )
    {
      v20 = (_QWORD *)*(v20 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v21, 2 * v9 + 41);
    __debugbreak();
LABEL_12:
    memcpy_0(v18, Src, v14);
    memcpy_0(v17, a4, v19);
    *((_WORD *)v16 + v15) = 0;
    goto LABEL_13;
  }
LABEL_10:
  operator delete(v20);
LABEL_13:
  result = Src;
  *Src = v16;
  return result;
}
