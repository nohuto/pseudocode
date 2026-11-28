/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ @ 0x1009EA59
 * Callers:
 *     ??1SchemaDef@bond@@QAE@XZ @ 0x1009E7F0 (--1SchemaDef@bond@@QAE@XZ.c)
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

void __thiscall std::vector<bond::StructDef>::_Tidy(bond::Metadata **this)
{
  bond::Metadata *v2; // esi
  bond::Metadata *v3; // ebx
  bond::TypeDef *v4; // eax
  bond::TypeDef *v5; // [esp+8h] [ebp-4h]

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy((char *)v2 + 152);
        v4 = (bond::TypeDef *)*((_DWORD *)v2 + 37);
        v5 = v4;
        if ( v4 )
        {
          bond::TypeDef::~TypeDef(v4);
          operator delete(v5);
          *((_DWORD *)v2 + 37) = 0;
        }
        bond::Metadata::~Metadata(v2);
        v2 = (bond::Metadata *)((char *)v2 + 168);
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}
