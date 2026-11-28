/*
 * XREFs of ?_CacheExtPropRegValName@CControlPanelFolder@@AAEKHPBG0_N1@Z @ 0x698AAD3A
 * Callers:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z @ 0x698AAC61 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     ?_DestroyExtPropsRegValEntry@CControlPanelFolder@@CGHPAX0@Z @ 0x698F7990 (-_DestroyExtPropsRegValEntry@CControlPanelFolder@@CGHPAX0@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CControlPanelFolder::_CacheExtPropRegValName(
        HDSA *this,
        int a2,
        LPCWSTR psz,
        const unsigned __int16 *a4,
        bool a5,
        bool a6)
{
  int v6; // esi
  LPWSTR pitem; // [esp+10h] [ebp-10h] BYREF
  LPWSTR ppwsz; // [esp+14h] [ebp-Ch] BYREF
  bool v11; // [esp+18h] [ebp-8h]
  bool v12; // [esp+19h] [ebp-7h]

  v11 = a5;
  v6 = 0;
  v12 = a6;
  pitem = 0;
  ppwsz = 0;
  if ( SHStrDupW(psz, &ppwsz) < 0
    || SHStrDupW(a4, &pitem) < 0
    || g_pfn_DSA_InsertItem(this[a2 + 24], 0x7FFFFFFF, &pitem) == -1 )
  {
    CControlPanelFolder::_DestroyExtPropsRegValEntry(&pitem, 0);
    return 14;
  }
  return v6;
}
