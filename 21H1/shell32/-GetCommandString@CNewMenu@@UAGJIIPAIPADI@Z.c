/*
 * XREFs of ?GetCommandString@CNewMenu@@UAGJIIPAIPADI@Z @ 0x69C77080
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_GetItemData@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAUHMENU__@@HI@Z @ 0x69C7AD17 (-_GetItemData@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAUHMENU__@@HI@Z.c)
 */

HRESULT __stdcall CNewMenu::GetCommandString(
        HMENU *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszOutBuf,
        const struct ICIVERBTOIDMAP *cchOutBuf)
{
  int v6; // esi
  struct NEWOBJECTINFO *v7; // eax
  const WCHAR *v8; // eax
  struct NEWOBJECTINFO *ItemData; // eax
  WCHAR *v11; // eax
  signed int LastError; // eax
  bool v13; // sf
  char *v15; // [esp+0h] [ebp-10h]
  unsigned int v16; // [esp+0h] [ebp-10h]
  const struct ICIVERBTOIDMAP *v17; // [esp+4h] [ebp-Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-Ch]

  v6 = -2147467263;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_14;
    case 1u:
      goto LABEL_8;
    case 2u:
      return _CmdIDToMap(a3 & 4, (const WCHAR *)a2, (unsigned int)&off_6981E4E8, (int)v15, v17) == 0;
    case 4u:
LABEL_14:
      v6 = SHMapCmdIDToVerb(a3, (unsigned int)&off_6981E4E8, pszOutBuf, cchOutBuf, v15, (unsigned int)v17);
      if ( v6 >= 0 )
        return v6;
      if ( (a2 & 0xFFFF0000) != 0 )
        return v6;
      ItemData = CNewMenu::_GetItemData((CNewMenu *)this, this[5], (int)this, (unsigned int)this[6] + a2);
      if ( !ItemData )
        return v6;
      v11 = (WCHAR *)((char *)ItemData + 3008);
      if ( (a3 & 4) == 0 )
      {
        if ( WideCharToMultiByte(0, 0, v11, -1, pszOutBuf, (int)cchOutBuf, 0, 0) )
          return 0;
        LastError = GetLastError();
        v6 = LastError;
        v13 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          return -2147467259;
        return v6;
      }
      return StringCchCopyW((int)cchOutBuf, pszOutBuf, v11, v16, v18);
    case 5u:
LABEL_8:
      v6 = SHMapCmdIDToHelpText(
             a3,
             (const WCHAR *)a2,
             g_hinst,
             (unsigned int)&off_6981E4E8,
             pszOutBuf,
             cchOutBuf,
             v15,
             (unsigned int)v17);
      if ( v6 >= 0 )
        return v6;
      if ( (a2 & 0xFFFF0000) != 0 )
        return v6;
      v7 = CNewMenu::_GetItemData(
             (CNewMenu *)((char *)this[6] + a2),
             this[5],
             (int)this[6] + a2,
             (unsigned int)this[6] + a2);
      if ( !v7 )
        return v6;
      v8 = (const WCHAR *)((char *)v7 + 140);
      if ( *v8 != 64 || (a3 & 4) == 0 )
        return v6;
      return SHLoadIndirectString(v8, (PWSTR)pszOutBuf, (UINT)cchOutBuf, 0);
    case 6u:
      return _CmdIDToMap(a3 & 4, (const WCHAR *)a2, (unsigned int)&off_6981E4E8, (int)v15, v17) == 0;
  }
  return v6;
}
