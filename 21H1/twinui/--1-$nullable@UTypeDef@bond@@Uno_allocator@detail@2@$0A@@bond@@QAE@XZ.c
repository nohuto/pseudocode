/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@XZ @ 0x103F38D4
 * Callers:
 *     ??0TypeDef@bond@@QAE@ABU01@@Z @ 0x103F382C (--0TypeDef@bond@@QAE@ABU01@@Z.c)
 * Callees:
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

void __thiscall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        bond::TypeDef **this)
{
  bond::TypeDef *v2; // esi

  v2 = this[1];
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(this[1]);
    operator delete(v2);
    this[1] = 0;
  }
}
