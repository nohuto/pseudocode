/*
 * XREFs of ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020BBDC
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18020BB80 (--1SchemaDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020BE34 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV-$alloca.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<bond::StructDef>::~vector<bond::StructDef>(_QWORD *a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*a1, a1[1]);
    v3 = 224 * ((a1[2] - (_QWORD)v1) / 224LL);
    if ( v3 >= 0x1000 )
    {
      v4 = *(v1 - 1);
      v5 = v3 + 39;
      if ( (unsigned __int64)v1 - v4 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v4, v5);
        __debugbreak();
        JUMPOUT(0x18020BC76LL);
      }
      v1 = (_QWORD *)*(v1 - 1);
    }
    operator delete(v1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
