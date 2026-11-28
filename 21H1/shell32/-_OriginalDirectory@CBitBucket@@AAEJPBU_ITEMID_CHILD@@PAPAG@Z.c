/*
 * XREFs of ?_OriginalDirectory@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF587C
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 */

int __thiscall CBitBucket::_OriginalDirectory(CBitBucket *this, const struct _ITEMID_CHILD *a2, unsigned __int16 **a3)
{
  LPWSTR v3; // esi
  int v4; // edi
  unsigned __int16 *v5; // ecx
  const struct _ITEMID_CHILD *v7; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v8; // [esp+4h] [ebp-28h]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  LPWSTR v10; // [esp+14h] [ebp-18h] BYREF
  LPWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v3 = 0;
  pszPath[0] = 0;
  *a3 = 0;
  v12 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
  v4 = CBitBucket::_OriginalPath(v7, v8);
  if ( v4 < 0 )
  {
    v3 = pszPath[0];
  }
  else
  {
    PathRemoveFileSpecW(pszPath[0]);
    v5 = pszPath[0];
    pszPath[0] = 0;
    *a3 = v5;
  }
  v12 = -1;
  if ( v3 )
  {
    v10 = v3;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v4;
}
