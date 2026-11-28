/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180064758
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18006451C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180064B24 (--0Metadata@bond@@QEAA@XZ.c)
 */

_UNKNOWN **__fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *this,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  bond::Metadata *v4; // rbx
  __int64 v5; // rdx
  bond::TypeDef *v6; // rsi
  _QWORD *v7; // rdx
  bond::TypeDef **i; // rbx
  _QWORD v9[7]; // [rsp+0h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  bond::TypeDef **v11; // [rsp+40h] [rbp+8h]

  result = &retaddr;
  v9[4] = -2LL;
  v4 = this;
  while ( a2 )
  {
    try
    {
      result = (_UNKNOWN **)bond::Metadata::Metadata(v4);
      *((_QWORD *)v4 + 24) = 0LL;
      *((_QWORD *)v4 + 25) = 0LL;
      *((_QWORD *)v4 + 26) = 0LL;
      *((_QWORD *)v4 + 27) = 0LL;
      --a2;
      v4 = (bond::Metadata *)((char *)v4 + 224);
      v11 = (bond::TypeDef **)v4;
    }
    catch ( ... )
    {
      v7 = v9;
      for ( i = (bond::TypeDef **)((char *)this + 192); i - 24 != v11; i += 28 )
      {
        std::vector<bond::FieldDef>::_Tidy((__int64)(i + 1), (__int64)v7);
        v6 = *i;
        if ( *i )
        {
          bond::TypeDef::~TypeDef(*i);
          operator delete(v6);
          *i = 0LL;
        }
        bond::Metadata::~Metadata((void **)i - 24, v5);
      }
      throw;
    }
  }
  return result;
}
