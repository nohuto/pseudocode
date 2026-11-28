/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x1802DB248
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802DB12C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCLSIDInfoCache::_IsEntry(CCLSIDInfoCache *this, const struct _GUID *a2, int a3)
{
  struct _DSA *v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  _QWORD *ItemPtr; // rax
  __int64 v8; // rcx

  v3 = hdsa;
  v4 = 0;
  if ( hdsa )
  {
    v6 = *(_DWORD *)hdsa;
  }
  else
  {
    v6 = 0;
    v3 = 0LL;
  }
  if ( a3 < v6 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v3, a3);
    v8 = *ItemPtr - *(_QWORD *)&a2->Data1;
    if ( *ItemPtr == *(_QWORD *)&a2->Data1 )
      v8 = ItemPtr[1] - *(_QWORD *)a2->Data4;
    LOBYTE(v4) = v8 == 0;
  }
  return v4;
}
