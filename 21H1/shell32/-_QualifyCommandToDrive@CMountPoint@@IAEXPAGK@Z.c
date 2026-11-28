/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IAEXPAGK@Z @ 0x69C11323
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2, unsigned int a3)
{
  WCHAR *v4; // esi
  WCHAR v5; // ax
  LPWSTR ArgsW; // eax
  unsigned int v7; // [esp+0h] [ebp-420h]
  unsigned int v8; // [esp+0h] [ebp-420h]
  unsigned int v9; // [esp+0h] [ebp-420h]
  unsigned int v10; // [esp+0h] [ebp-420h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-41Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-41Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-41Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-41Ch]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR FileName[260]; // [esp+214h] [ebp-20Ch] BYREF

  if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 312))(this) )
  {
    if ( StringCchCopyW(260, (char *)pszPath, a2, v7, v11) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      if ( PathIsRelativeW(pszPath) )
      {
        v4 = pszPath;
        if ( StringCchCopyW(260, (char *)FileName, (unsigned __int16 *)this + 16, v8, v12) >= 0 )
        {
          if ( pszPath[0] == 46 )
          {
            do
            {
              if ( v4[1] != 46 )
                break;
              v5 = v4[2];
              if ( v5 != 92 && v5 != 47 )
                break;
              v4 += 3;
            }
            while ( *v4 == 46 );
          }
          if ( StringCchCatW(260, FileName, v4, v9, v13) >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1
              || (StringCchCatW(260, FileName, L".exe", v10, v14), GetFileAttributesW(FileName) != -1) )
            {
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  StringCchCatW(260, FileName, ArgsW - 1, v10, v14);
              }
              StringCchCopyW(260, (char *)a2, FileName, v10, v14);
            }
          }
        }
      }
    }
  }
}
