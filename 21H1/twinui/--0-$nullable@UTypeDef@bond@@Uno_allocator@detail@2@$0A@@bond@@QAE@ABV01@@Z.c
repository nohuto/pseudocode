/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z @ 0x103F370F
 * Callers:
 *     ??0TypeDef@bond@@QAE@ABU01@@Z @ 0x103F382C (--0TypeDef@bond@@QAE@ABU01@@Z.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z @ 0x103F3934 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0TypeDef@bond@@QAE@ABU01@@Z @ 0x103F382C (--0TypeDef@bond@@QAE@ABU01@@Z.c)
 */

_DWORD *__thiscall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        _DWORD *this,
        int a2)
{
  const struct bond::TypeDef *v3; // edi
  bond::TypeDef *v4; // ecx
  int v5; // eax

  v3 = *(const struct bond::TypeDef **)(a2 + 4);
  if ( v3 )
  {
    v4 = (bond::TypeDef *)operator new(0x1Cu);
    v5 = 0;
    if ( v4 )
      v5 = bond::TypeDef::TypeDef(v4, v3);
  }
  else
  {
    v5 = 0;
  }
  this[1] = v5;
  return this;
}
