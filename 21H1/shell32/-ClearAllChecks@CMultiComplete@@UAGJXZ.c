/*
 * XREFs of ?ClearAllChecks@CMultiComplete@@UAGJXZ @ 0x69C3D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CMultiComplete::ClearAllChecks(CMultiComplete *this)
{
  int v1; // edi
  int *v2; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // edi
  int v6; // ecx

  v1 = 1;
  if ( *((_DWORD *)this + 28) )
  {
    v2 = (int *)*((_DWORD *)this + 23);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    v4 = 0;
    if ( v3 > 0 )
    {
      v5 = v3;
      do
        *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 23), v4++) + 2) = 0;
      while ( v4 < v5 );
    }
    v6 = *((_DWORD *)this + 8);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, 1);
    return 0;
  }
  return v1;
}
