/*
 * XREFs of ?GetCurrentSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69902AE0
 * Callers:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CBrowserProgressAggregator::GetCurrentSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  int v2; // ebx
  struct _DSA *v3; // eax
  int v4; // ecx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  v2 = -2147418113;
  *a2 = 0;
  v3 = (struct _DSA *)*((_DWORD *)this + 23);
  if ( v3 )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    v2 = 0;
    *a2 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v3, 0) + 1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return v2;
}
