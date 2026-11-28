/*
 * XREFs of ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 *     ?AppendSearchParsingNameEscaped@@YGJPBGPAVShStrW@@@Z @ 0x69CB3F30 (-AppendSearchParsingNameEscaped@@YGJPBGPAVShStrW@@@Z.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB080 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchCatNW@@YGJPAGIPBGI@Z @ 0x6996E597 (-StringCchCatNW@@YGJPAGIPBGI@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 */

int __thiscall ShStrW::Append(ShStrW *this, const unsigned __int16 *lpString, unsigned int a3)
{
  _WORD *v3; // esi
  _WORD *v4; // ecx
  int v6; // ebx
  int v7; // esi
  int result; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]

  if ( !lpString )
    return -2147024809;
  v3 = (_WORD *)*((_DWORD *)this + 33);
  v4 = v3 + 1;
  while ( *v3++ )
    ;
  v6 = a3;
  v7 = v3 - v4;
  if ( a3 == -1 )
    v6 = lstrlenW(lpString);
  result = ShStrW::SetSize(this, v6 + v7 + 1);
  if ( result >= 0 )
    return StringCchCatNW(*((_DWORD *)this + 34), __PAIR64__(v6, (unsigned int)lpString), v9, v10);
  return result;
}
