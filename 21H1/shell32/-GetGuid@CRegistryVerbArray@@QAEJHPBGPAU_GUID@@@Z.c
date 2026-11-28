/*
 * XREFs of ?GetGuid@CRegistryVerbArray@@QAEJHPBGPAU_GUID@@@Z @ 0x6990486B
 * Callers:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CRegistryVerbArray::GetGuid(HDSA *this, int i, const unsigned __int16 *a3, struct _GUID *pclsid)
{
  PVOID ItemPtr; // eax
  HKEY v5; // esi
  int result; // eax
  bool v7; // sf
  size_t v8; // [esp-4h] [ebp-70h]
  DWORD pcbData; // [esp+14h] [ebp-58h] BYREF
  OLECHAR pvData[40]; // [esp+18h] [ebp-54h] BYREF

  pcbData = (DWORD)this;
  *pclsid = GUID_NULL;
  if ( !*((_DWORD *)g_pfn_DSA_GetItemPtr(*this, i) + 1) )
    return -2147023728;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)pcbData, i);
  LODWORD(v8) = 78;
  v5 = (HKEY)*((_DWORD *)ItemPtr + 1);
  memset(pvData, 0, v8);
  pcbData = 78;
  result = RegGetValueW(v5, 0, a3, 2u, 0, pvData, &pcbData);
  v7 = result < 0;
  if ( result )
  {
    pvData[0] = 0;
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
  }
  if ( !v7 )
  {
    result = CLSIDFromString(pvData, pclsid);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
