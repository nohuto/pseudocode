/*
 * XREFs of ?_HasAudioExtension@CBurnAudioCDExtension@@AAEHPBG@Z @ 0x69A3104D
 * Callers:
 *     ?FoundItem@CBurnAudioCDExtension@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A29980 (-FoundItem@CBurnAudioCDExtension@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

BOOL __thiscall CBurnAudioCDExtension::_HasAudioExtension(CBurnAudioCDExtension *this, const unsigned __int16 *pszFile)
{
  BOOL result; // eax
  int v4; // esi
  struct _DSA *v5; // ecx
  const WCHAR *ItemPtr; // eax

  result = 0;
  if ( *((_DWORD *)this + 13) )
  {
    v4 = 0;
    do
    {
      v5 = (struct _DSA *)*((_DWORD *)this + 13);
      if ( v4 >= *(_DWORD *)v5 )
        break;
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v5, v4);
      result = PathMatchSpecW(pszFile, ItemPtr);
      ++v4;
    }
    while ( !result );
  }
  return result;
}
