/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AAEJIABU_GUID@@PAPAX@Z @ 0x69A5B2C5
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___ @ 0x69986DF9 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___.c)
 *     _lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator() @ 0x699875C0 (_lambda_3bebfc90b73c4f1e0a2edf17aea8456b_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CFolderTypeDescription::_GetTopViewAt(HDSA *this, unsigned int i, const struct _GUID *a3, void **a4)
{
  PVOID ItemPtr; // eax

  ItemPtr = g_pfn_DSA_GetItemPtr(this[286], i);
  if ( ItemPtr )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))ItemPtr + 5))(
             ***((_DWORD ***)ItemPtr + 5),
             *((_DWORD *)ItemPtr + 5),
             a3,
             a4);
  else
    return -2147467259;
}
