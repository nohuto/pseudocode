/*
 * XREFs of sub_18032A710 @ 0x18032A710
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032A710(__int64 a1, void **a2)
{
  const ITEMIDLIST *v4; // rcx
  HRESULT v5; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0LL;
  v4 = *(const ITEMIDLIST **)(a1 + 96);
  if ( v4 )
    v5 = SHCreateItemFromIDList(v4, &riid, a2);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 72) &= ~2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v5;
}
