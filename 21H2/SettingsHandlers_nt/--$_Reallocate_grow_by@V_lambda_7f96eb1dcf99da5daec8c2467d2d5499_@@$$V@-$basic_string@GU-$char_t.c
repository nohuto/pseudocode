/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z @ 0x18003AC68
 * Callers:
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038E9C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>(
        _QWORD *Src,
        unsigned __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  size_t v11; // r8
  void *v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *result; // rax

  v2 = Src[2];
  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v2 < a2 )
    std::wstring::_Xlen();
  v5 = Src[3];
  v6 = v2 + a2;
  v7 = (v2 + a2) | 7;
  if ( v7 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v8 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
    {
      v3 = v7;
      if ( v7 < v8 + v5 )
        v3 = v8 + v5;
    }
  }
  v9 = std::allocator<unsigned short>::allocate(v7, v3 + 1);
  Src[2] = v6;
  v10 = v9;
  Src[3] = v3;
  v11 = 2 * v2 + 2;
  v12 = v9;
  if ( v5 < 8 )
    goto LABEL_12;
  v13 = (_QWORD *)*Src;
  memcpy_0(v9, (const void *)*Src, v11);
  if ( 2 * v5 + 2 >= 0x1000 )
  {
    v14 = *(v13 - 1);
    if ( (unsigned __int64)v13 - v14 - 8 <= 0x1F )
    {
      v13 = (_QWORD *)*(v13 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v14, 2 * v5 + 41);
    __debugbreak();
LABEL_12:
    memcpy_0(v12, Src, v11);
    goto LABEL_13;
  }
LABEL_10:
  operator delete(v13);
LABEL_13:
  result = Src;
  *Src = v10;
  return result;
}
