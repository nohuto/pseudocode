/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXII@Z @ 0x100A81BF
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __thiscall std::wstring::_Copy(const void **this, unsigned int a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  void *v8; // ebx
  const void *v10; // ecx
  size_t v11; // [esp-4h] [ebp-30h]

  v4 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFE )
  {
    v4 = a2;
  }
  else
  {
    v5 = (unsigned int)this[5];
    v6 = v5 >> 1;
    if ( v5 >> 1 > v4 / 3 )
    {
      v4 = 2147483646;
      if ( v5 <= 2147483646 - v6 )
        v4 = v6 + v5;
    }
  }
  v7 = v4 + 1;
  v8 = 0;
  if ( v4 != -1 && (v7 > 0x7FFFFFFF || (v8 = operator new(2 * v7)) == 0) )
    std::_Xbad_alloc();
  if ( a3 )
  {
    if ( (unsigned int)this[5] < 8 )
      v10 = this;
    else
      v10 = *this;
    LODWORD(v11) = 2 * a3;
    memcpy(v8, v10, v11);
  }
  std::wstring::_Tidy(this, 1, 0);
  *this = v8;
  this[5] = (const void *)v4;
  return std::wstring::_Eos(a3);
}
