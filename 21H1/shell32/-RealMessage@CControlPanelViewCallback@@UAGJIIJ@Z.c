/*
 * XREFs of ?RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z @ 0x69BAA130
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileDialog@@YGHPAUIUnknown@@@Z @ 0x698F9C7D (-IsFileDialog@@YGHPAUIUnknown@@@Z.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 *     ?GetFolderType@CControlPanelFolder@@UAGJPAU_GUID@@@Z @ 0x69BA9AE0 (-GetFolderType@CControlPanelFolder@@UAGJPAU_GUID@@@Z.c)
 */

int __stdcall CControlPanelViewCallback::RealMessage(
        CControlPanelViewCallback *this,
        unsigned int a2,
        int cchBufferMax,
        WCHAR *lpBuffer)
{
  int result; // eax
  _WORD *v5; // esi
  int v6; // ecx
  __int16 v7; // ax

  switch ( a2 )
  {
    case 0x10u:
    case 0x2Fu:
      return 0;
    case 0x36u:
      if ( !LoadStringW(g_hinst, 0x103Fu, lpBuffer, cchBufferMax) )
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
        return result;
      }
      return 0;
    case 0x3Bu:
      if ( cchBufferMax == 1 )
        *(_DWORD *)lpBuffer = 2;
      return 0;
    case 0x3Fu:
      v5 = lpBuffer + 260;
      SHFireHelpEntryDataPoint();
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v7 = *(_WORD *)((char *)v5
                      + (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c"
                      - (char *)(lpBuffer + 260));
        if ( !v7 )
          break;
        *v5++ = v7;
        --v6;
      }
      while ( v6 );
      if ( !v6 )
        --v5;
      *v5 = 0;
      return v6 != 0 ? 0 : -2147024774;
    case 0x5Eu:
      result = -2147467259;
      if ( lpBuffer )
        return CControlPanelFolder::GetFolderType(
                 (CControlPanelFolder *)(*((_DWORD *)this + 10) + 24),
                 (struct _GUID *)lpBuffer);
      break;
    case 0x64u:
      *(_DWORD *)lpBuffer = IsFileDialog(*((IUnknown **)this + 5));
      return 0;
    default:
      return -2147467259;
  }
  return result;
}
