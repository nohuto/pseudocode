/*
 * XREFs of ?_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A30866
 * Callers:
 *     ?Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69A283B0 (-Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF (-_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z.c)
 */

int __thiscall CCDBurn::_GetStagingFolder(
        const WCHAR *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ecx
  int BurnStagingPath; // esi
  size_t v9; // [esp-4h] [ebp-434h]
  const unsigned __int16 *v10; // [esp-4h] [ebp-434h]
  unsigned __int16 *v11; // [esp+0h] [ebp-430h]
  unsigned int v12; // [esp+4h] [ebp-42Ch]
  LPVOID pv; // [esp+10h] [ebp-420h] BYREF
  WCHAR v14[520]; // [esp+14h] [ebp-41Ch] BYREF
  int v15; // [esp+424h] [ebp-Ch]
  int v16; // [esp+428h] [ebp-8h]

  LODWORD(v9) = 1052;
  memset(&pv, 0, v9);
  BurnStagingPath = CCDBurn::_GetBurnStagingPath(v14, this + 34, v10, v11, v12);
  if ( BurnStagingPath >= 0 )
  {
    v16 = -1;
    v15 = 19;
    BurnStagingPath = SHSimpleIDListFromAttributesAndFlags(v14, v6, (LPITEMIDLIST *)&pv);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = CFSFolder_CreateFolder(0, a2, a3, &pv, &_GUID_000214e6_0000_0000_c000_000000000046, a5);
      CoTaskMemFree(pv);
    }
  }
  return BurnStagingPath;
}
