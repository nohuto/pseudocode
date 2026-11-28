/*
 * XREFs of ?SHCreateFilter@@YGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A215A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __stdcall SHCreateFilter(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return CFilterCondition::s_CreateInstance(a1, a2, a3, a4, a5, a6, a7);
}
