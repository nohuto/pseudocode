/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800C71B0
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801452F8 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021C9B4 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXXZ @ 0x180015A58 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
        _QWORD *Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  size_t v13; // r14
  _QWORD *v14; // rsi
  size_t v15; // r8
  void *v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *result; // rax

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen();
  v8 = Src[3];
  v9 = v4 + 1;
  v10 = (v4 + 1) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v5 = (v4 + 1) | 7;
      if ( v10 < v11 + v8 )
        v5 = v11 + v8;
    }
  }
  v12 = std::allocator<unsigned short>::allocate(v10, v5 + 1);
  v13 = 2 * v4;
  Src[2] = v9;
  Src[3] = v5;
  v14 = v12;
  v15 = v13;
  v16 = v12;
  if ( v8 < 8 )
    goto LABEL_12;
  v17 = (_QWORD *)*Src;
  memcpy_0(v12, (const void *)*Src, v13);
  *(_WORD *)((char *)v14 + v13) = a4;
  *(_WORD *)((char *)v14 + v13 + 2) = 0;
  if ( 2 * v8 + 2 >= 0x1000 )
  {
    v18 = *(v17 - 1);
    if ( (unsigned __int64)v17 - v18 - 8 <= 0x1F )
    {
      v17 = (_QWORD *)*(v17 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v18, 2 * v8 + 41);
    __debugbreak();
LABEL_12:
    memcpy_0(v16, Src, v15);
    *(_WORD *)((char *)v14 + v13) = a4;
    *(_WORD *)((char *)v14 + v13 + 2) = 0;
    goto LABEL_13;
  }
LABEL_10:
  operator delete(v17);
LABEL_13:
  result = Src;
  *Src = v14;
  return result;
}
