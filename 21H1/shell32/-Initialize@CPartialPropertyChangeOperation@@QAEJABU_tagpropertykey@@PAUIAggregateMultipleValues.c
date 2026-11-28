/*
 * XREFs of ?Initialize@CPartialPropertyChangeOperation@@QAEJABU_tagpropertykey@@PAUIAggregateMultipleValues@@@Z @ 0x69B39BD3
 * Callers:
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleValues@@ABU_GUID@@PAPAX@Z @ 0x69B3900D (-CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleVal.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPartialPropertyChangeOperation::Initialize(
        CPartialPropertyChangeOperation *this,
        const struct _tagpropertykey *a2,
        struct IAggregateMultipleValues *a3)
{
  qmemcpy((char *)this + 16, a2, 0x14u);
  *((_DWORD *)this + 3) = a3;
  (*(void (__thiscall **)(_DWORD, struct IAggregateMultipleValues *))(*(_DWORD *)a3 + 4))(
    *(_DWORD *)(*(_DWORD *)a3 + 4),
    a3);
  return 0;
}
