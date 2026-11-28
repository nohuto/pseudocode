/*
 * XREFs of sub_18032A7C0 @ 0x18032A7C0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18032A790 @ 0x18032A790 (sub_18032A790.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032A7C0(__int64 a1, void **a2, void **a3)
{
  const ITEMIDLIST *v6; // rcx
  HRESULT v7; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0LL;
  *a3 = 0LL;
  v6 = *(const ITEMIDLIST **)(a1 + 80);
  if ( !v6 || (v7 = SHCreateItemFromIDList(v6, &riid, a2), v7 >= 0) )
  {
    v7 = sub_18032A790(a1, a3);
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 72) &= ~1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v7;
}
