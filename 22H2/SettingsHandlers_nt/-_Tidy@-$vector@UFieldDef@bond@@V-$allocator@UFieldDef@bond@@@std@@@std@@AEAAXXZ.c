/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x18020A728
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020A894 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV-$alloca.c)
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x18020B27C (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18020A968 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV-$allocato.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(_QWORD *a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
    v3 = 240 * ((a1[2] - (_QWORD)v1) / 240LL);
    if ( v3 >= 0x1000 )
    {
      v4 = *(v1 - 1);
      v5 = v3 + 39;
      if ( (unsigned __int64)v1 - v4 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v4, v5);
        __debugbreak();
        JUMPOUT(0x18020A7C5LL);
      }
      v1 = (_QWORD *)*(v1 - 1);
    }
    operator delete(v1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
