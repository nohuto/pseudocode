/*
 * XREFs of ??1SchemaDef@bond@@QAE@XZ @ 0x1009E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

void __thiscall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  void *v2; // edi
  void *v3; // edi

  v2 = (void *)*((_DWORD *)this + 8);
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 8));
    operator delete(v2);
    *((_DWORD *)this + 8) = 0;
  }
  v3 = (void *)*((_DWORD *)this + 6);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 6));
    operator delete(v3);
    *((_DWORD *)this + 6) = 0;
  }
  std::vector<bond::StructDef>::_Tidy(this);
}
