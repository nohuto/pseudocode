/*
 * XREFs of _IsIDListInNameSpace@8 @ 0x69A659BB
 * Callers:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetParentNamespaceCLSID@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x69A5DCFB (-GetParentNamespaceCLSID@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 */

BOOL __thiscall IsIDListInNameSpace(unsigned __int16 *this)
{
  const struct _GUID *v2; // [esp+0h] [ebp-18h]
  GUID v3; // [esp+4h] [ebp-14h] BYREF

  return GetParentNamespaceCLSID(this, &v3) >= 0 && IsEqualGUID(v2, (const struct _GUID *)v3.Data1);
}
