/*
 * XREFs of ?_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z @ 0x69A22988
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CFilterCondition::_Initialize(
        int this,
        const OLECHAR *a2,
        const OLECHAR *a3,
        const void *a4,
        int a5,
        _DWORD **a6)
{
  int result; // eax

  qmemcpy((void *)(this + 20), a4, 0x14u);
  *(_DWORD *)(this + 40) = a5;
  result = 0;
  if ( !a2 || (result = SHSysAllocString(a2, (BSTR *)(this + 12)), result >= 0) )
  {
    if ( a3 )
      result = SHSysAllocString(a3, (BSTR *)(this + 16));
    if ( result >= 0 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a6)(
               **a6,
               a6,
               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               this + 44);
  }
  return result;
}
