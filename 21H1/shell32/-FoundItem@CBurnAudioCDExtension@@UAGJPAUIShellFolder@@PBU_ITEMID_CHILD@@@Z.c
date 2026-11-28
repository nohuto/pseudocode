/*
 * XREFs of ?FoundItem@CBurnAudioCDExtension@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A29980
 * Callers:
 *     <none>
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HasAudioExtension@CBurnAudioCDExtension@@AAEHPBG@Z @ 0x69A3104D (-_HasAudioExtension@CBurnAudioCDExtension@@AAEHPBG@Z.c)
 */

HRESULT __stdcall CBurnAudioCDExtension::FoundItem(
        CBurnAudioCDExtension *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *pidl)
{
  unsigned int v3; // eax
  HRESULT v5; // edi
  WCHAR pszBuf[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( *((_DWORD *)this + 5) && *((_DWORD *)this + 4) )
    return -2147467259;
  v3 = *((_DWORD *)this + 2);
  if ( v3 > 0x32 )
    return -2147467259;
  *((_DWORD *)this + 2) = v3 + 1;
  v5 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, (enum CPVIEW)32769, pszBuf, 0x104u);
  if ( v5 >= 0 )
  {
    if ( CBurnAudioCDExtension::_HasAudioExtension((CBurnAudioCDExtension *)((char *)this - 20), pszBuf) )
      ++*((_DWORD *)this + 3);
    else
      ++*((_DWORD *)this + 4);
  }
  return v5;
}
