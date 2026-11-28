/*
 * XREFs of ??4FieldDef@bond@@QAEAAU01@ABU01@@Z @ 0x103F3BF4
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z @ 0x103F3934 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z.c)
 *     ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66 (--4Metadata@bond@@QAEAAU01@ABU01@@Z.c)
 */

int __thiscall bond::FieldDef::operator=(int this, int a2)
{
  bond::Metadata::operator=(a2);
  *(_WORD *)(this + 144) = *(_WORD *)(a2 + 144);
  *(_DWORD *)(this + 148) = *(_DWORD *)(a2 + 148);
  *(_WORD *)(this + 152) = *(_WORD *)(a2 + 152);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=((_DWORD *)(this + 156), a2 + 156);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=((_DWORD *)(this + 164), a2 + 164);
  *(_BYTE *)(this + 172) = *(_BYTE *)(a2 + 172);
  return this;
}
