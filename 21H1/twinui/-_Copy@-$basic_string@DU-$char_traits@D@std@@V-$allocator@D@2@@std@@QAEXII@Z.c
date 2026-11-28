/*
 * XREFs of ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXII@Z @ 0x100C88E6
 * Callers:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NI_N@Z @ 0x100C86B5 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE_NI_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@PBDI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

const void *__thiscall std::string::_Copy(const void **this, unsigned int a2, const void *Size)
{
  const void **v3; // esi
  unsigned int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  void *v7; // ebx
  const void *result; // eax
  const void *v9; // ecx
  size_t v10; // [esp-4h] [ebp-30h]

  v3 = this;
  v4 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFF )
  {
    v4 = a2;
  }
  else
  {
    v5 = (unsigned int)this[5];
    v6 = v5 >> 1;
    if ( v5 >> 1 > v4 / 3 )
    {
      if ( v5 > -2 - v6 )
        v4 = -2;
      else
        v4 = v6 + v5;
    }
  }
  v7 = 0;
  if ( v4 != -1 )
  {
    v7 = operator new(v4 + 1);
    if ( !v7 )
      std::_Xbad_alloc();
  }
  if ( Size )
  {
    if ( (unsigned int)v3[5] < 0x10 )
      v9 = v3;
    else
      v9 = *v3;
    LODWORD(v10) = Size;
    memcpy(v7, v9, v10);
  }
  if ( (unsigned int)v3[5] >= 0x10 )
    operator delete((void *)*v3);
  result = Size;
  *v3 = v7;
  v3[5] = (const void *)v4;
  v3[4] = Size;
  if ( v4 >= 0x10 )
    v3 = (const void **)v7;
  *((_BYTE *)Size + (_DWORD)v3) = 0;
  return result;
}
