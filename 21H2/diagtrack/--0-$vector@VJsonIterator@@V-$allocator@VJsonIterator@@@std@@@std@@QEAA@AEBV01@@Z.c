/*
 * XREFs of ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013FFFC
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1598 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<JsonIterator>::vector<JsonIterator>(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  size_t v7; // rcx
  _QWORD *v8; // rax
  _OWORD *v9; // rdx
  _OWORD *i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (v4 - *a2) >> 4;
    v6 = 2 * v5;
    v7 = 16 * v5;
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = &v8[v6];
    v9 = (_OWORD *)a2[1];
    for ( i = (_OWORD *)*a2; i != v9; ++i )
    {
      *(_OWORD *)v8 = *i;
      v8 += 2;
    }
    a1[1] = v8;
  }
  return a1;
}
