/*
 * XREFs of ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z @ 0x103F3934
 * Callers:
 *     ??$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F358F (--$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_ta.c)
 *     ??4FieldDef@bond@@QAEAAU01@ABU01@@Z @ 0x103F3BF4 (--4FieldDef@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z @ 0x103F370F (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

_DWORD *__thiscall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(_DWORD *this, int a2)
{
  _DWORD *v3; // eax
  int v4; // edx
  bond::TypeDef *v5; // esi
  bond::TypeDef *v7[2]; // [esp+8h] [ebp-8h] BYREF

  v3 = bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
         v7,
         a2);
  v4 = v3[1];
  v3[1] = this[1];
  v5 = v7[1];
  this[1] = v4;
  if ( v5 )
  {
    bond::TypeDef::~TypeDef(v5);
    operator delete(v5);
  }
  return this;
}
