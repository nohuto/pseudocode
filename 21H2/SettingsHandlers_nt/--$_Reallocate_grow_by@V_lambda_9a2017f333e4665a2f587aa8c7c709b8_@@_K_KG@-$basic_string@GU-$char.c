/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x18014719C
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801460D8 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int16 **__fastcall std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(
        __int16 **Src)
{
  __int16 *v1; // r14
  __int64 v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int16 *v7; // rax
  __int16 *v8; // rsi
  size_t v9; // r8
  __int16 v10; // ax
  void *v11; // rcx
  __int16 *v12; // rdi
  __int16 *v13; // rdx
  __int64 v14; // rcx
  __int16 **result; // rax

  v1 = Src[2];
  v2 = 0x7FFFFFFFFFFFFFFELL;
  if ( v1 == (__int16 *)0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen();
  v4 = (unsigned __int64)Src[3];
  v5 = ((unsigned __int64)v1 + 1) | 7;
  if ( v5 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = v4 >> 1;
    if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
    {
      v2 = ((unsigned __int64)v1 + 1) | 7;
      if ( v5 < v6 + v4 )
        v2 = v6 + v4;
    }
  }
  v7 = (__int16 *)std::allocator<unsigned short>::allocate(v5, v2 + 1);
  Src[2] = (__int16 *)((char *)v1 + 1);
  v8 = v7;
  Src[3] = (__int16 *)v2;
  v9 = 2LL * (_QWORD)v1 + 2;
  v10 = 123;
  v11 = v8 + 1;
  if ( v4 < 8 )
    goto LABEL_12;
  v12 = *Src;
  v13 = *Src;
  *v8 = 123;
  memcpy_0(v11, v13, v9);
  if ( 2 * v4 + 2 >= 0x1000 )
  {
    v14 = *((_QWORD *)v12 - 1);
    if ( (unsigned __int64)v12 - v14 - 8 <= 0x1F )
    {
      v12 = (__int16 *)*((_QWORD *)v12 - 1);
      goto LABEL_10;
    }
    v10 = _o__invalid_parameter_noinfo_noreturn(v14, 2 * v4 + 41);
    __debugbreak();
LABEL_12:
    *v8 = v10;
    memcpy_0(v11, Src, v9);
    goto LABEL_13;
  }
LABEL_10:
  operator delete(v12);
LABEL_13:
  result = Src;
  *Src = v8;
  return result;
}
