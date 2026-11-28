/*
 * XREFs of ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 SHCreateFilter()
{
  return CFilterCondition::s_CreateInstance();
}
