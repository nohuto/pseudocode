/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800
 * Callers:
 *     _HDXA_GetCommandString@24 @ 0x6995D75D (_HDXA_GetCommandString@24.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ @ 0x69925DB0 (-_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z @ 0x69B1716D (-_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AAEJIIPAIPADI@Z @ 0x69B17227 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AAEJIIPAIPADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5 (-_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17458 (-_GetIcon@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        unsigned int i,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        int cchBuf)
{
  CRegistryVerbsContextMenu *v6; // edi
  unsigned int Index; // esi
  int result; // eax
  unsigned __int16 *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1Ch]
  LPWSTR ppwsz; // [esp+18h] [ebp-8h] BYREF

  v6 = (CRegistryVerbsContextMenu *)(this - 1);
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) < 0 )
    goto LABEL_17;
  if ( (i & 0xFFFF0000) != 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, (LPCWSTR)i);
    }
    else
    {
      Index = -1;
      if ( SHStrDupA((LPCSTR)i, &ppwsz) >= 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    Index = i;
  }
  if ( Index >= CRegistryVerbsContextMenu::_VerbCount(v6) )
    goto LABEL_17;
  result = 0;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_9;
    case 1u:
      goto LABEL_25;
    case 2u:
      goto LABEL_11;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
      {
        if ( a3 != 20 )
          goto LABEL_17;
        result = CRegistryVerbsContextMenu::_GetIcon(v6, Index, (unsigned __int16 *)a5, cchBuf);
      }
LABEL_11:
      if ( result >= 0 )
        return result;
      goto LABEL_17;
    }
LABEL_25:
    result = CRegistryVerbsContextMenu::_GetHelpText(v6, Index, a3, a5, cchBuf);
    goto LABEL_11;
  }
LABEL_9:
  v9 = (unsigned __int16 *)((char *)g_pfn_DSA_GetItemPtr(this[15], Index) + 8);
  if ( a3 )
  {
    result = StringCchCopyW(cchBuf, a5, v9, v10, v11);
    goto LABEL_11;
  }
  if ( SHUnicodeToAnsi(v9, a5, cchBuf) )
    return 0;
LABEL_17:
  result = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(v6, i, a3, a4, a5, cchBuf);
  if ( result < 0 && (a3 == 2 || a3 == 6) )
    return 1;
  return result;
}
