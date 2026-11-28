/*
 * XREFs of ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18055A9C8
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18055A1D0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x18055A690 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180553550 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18055A6C8 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CQuickLinks::_InternalInit(CQuickLinks *this)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (*((_BYTE *)this + 552) & 1) == 0
    && !*((_QWORD *)this + 40)
    && CQuickLinks::_CreateQuickLinksFolder(this, (char *)pszName) >= 0
    && SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    CISFBand::InitializeSFB((CQuickLinks *)((char *)this + 272), 0LL, ppidl);
    CoTaskMemFree(ppidl);
  }
  *((_DWORD *)this + 138) |= 1u;
  return 0LL;
}
