/*
 * XREFs of ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386
 * Callers:
 *     ?Load@CQuickLinks@@UAGJPAUIStream@@@Z @ 0x69CD3D20 (-Load@CQuickLinks@@UAGJPAUIStream@@@Z.c)
 *     ?ShowDW@CQuickLinks@@UAGJH@Z @ 0x69CD40E0 (-ShowDW@CQuickLinks@@UAGJH@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCE670 (-InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z @ 0x69CD4105 (-_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z.c)
 */

int __thiscall CQuickLinks::_InternalInit(CQuickLinks *this)
{
  void *v2; // ecx
  int result; // eax
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( (*((_BYTE *)this + 364) & 1) == 0
    && !*((_DWORD *)this + 52)
    && CQuickLinks::_CreateQuickLinksFolder(this, pszName, (unsigned int)this) >= 0
    && SHParseDisplayName(pszName, 0, &ppidl, 0, 0) >= 0 )
  {
    CISFBand::InitializeSFB(v2, (CQuickLinks *)((char *)this + 180), 0, ppidl);
    CoTaskMemFree(ppidl);
  }
  result = 0;
  *((_DWORD *)this + 91) |= 1u;
  return result;
}
