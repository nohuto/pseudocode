/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18042B2A4
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18042B72C (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18042B4C0 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18042B5AC (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef **__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef **result; // rax
  bond::TypeDef **i; // rbx
  bond::TypeDef *v8; // rdi
  _QWORD *v9; // rdx
  bond::TypeDef *v10; // rdi
  _QWORD v11[9]; // [rsp+0h] [rbp-48h] BYREF
  bond::TypeDef **v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11[4] = -2LL;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      bond::Metadata::Metadata((bond::Metadata *)v3, a1);
      *((_WORD *)v3 + 92) = *((_WORD *)a1 + 92);
      bond::TypeDef::TypeDef((bond::TypeDef *)(v3 + 24), (struct bond::Metadata *)((char *)a1 + 192));
      v3 += 30;
      v12 = v3;
      a1 = (struct bond::Metadata *)((char *)a1 + 240);
    }
    result = v3;
  }
  catch ( ... )
  {
    v9 = v11;
    for ( i = a3 + 26; i - 26 != v12; i += 30 )
    {
      v8 = i[2];
      if ( v8 )
      {
        bond::TypeDef::~TypeDef(i[2]);
        operator delete(v8);
        i[2] = 0LL;
      }
      v10 = *i;
      if ( *i )
      {
        bond::TypeDef::~TypeDef(*i);
        operator delete(v10);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((void **)i - 26, (__int64)v9);
    }
    throw;
  }
  return result;
}
