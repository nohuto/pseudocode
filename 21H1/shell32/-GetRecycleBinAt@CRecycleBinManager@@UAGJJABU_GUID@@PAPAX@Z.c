/*
 * XREFs of ?GetRecycleBinAt@CRecycleBinManager@@UAGJJABU_GUID@@PAPAX@Z @ 0x69B98800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 */

HRESULT __stdcall CRecycleBinManager::GetRecycleBinAt(struct _DPA **this, int i, const struct _GUID *i_4, void **a4)
{
  int v4; // esi
  HRESULT result; // eax
  struct _DPA *v6; // eax
  _DWORD **Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-10h]

  v4 = 0;
  *a4 = 0;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( result >= 0 )
  {
    v6 = this[12];
    if ( v6 )
      v4 = *(_DWORD *)v6;
    if ( i >= v4 )
    {
      return -2147024809;
    }
    else
    {
      LODWORD(v8) = i;
      Ptr = (_DWORD **)g_pfn_DPA_GetPtr(v6, v8);
      return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**Ptr)(**Ptr, Ptr, i_4, a4);
    }
  }
  return result;
}
