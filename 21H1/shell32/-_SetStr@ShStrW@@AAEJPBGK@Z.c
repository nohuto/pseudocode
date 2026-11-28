/*
 * XREFs of ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1
 * Callers:
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801 (-_DoExpand@CACBackgroundJob@@IAEXPBG@Z.c)
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 */

int __userpurge ShStrW::_SetStr@<eax>(
        ShStrW *this@<ecx>,
        const unsigned __int16 *a2@<esi>,
        WCHAR *lpString,
        unsigned int a4)
{
  int result; // eax
  unsigned int v6; // esi
  bool v7; // sf
  unsigned int v9; // [esp+0h] [ebp-8h]

  result = 1;
  if ( lpString )
  {
    if ( *lpString )
    {
      v6 = a4;
      if ( a4 )
      {
        if ( a4 == -1 )
        {
          v6 = lstrlenW(lpString);
          if ( v6 )
          {
LABEL_11:
            result = ShStrW::SetSize(this, v6 + 1);
            if ( result >= 0 )
              return StringCchCopyNW(lpString, v6, a2, v9);
            return result;
          }
          result = GetLastError();
          v7 = result < 0;
          if ( result > 0 )
          {
            result = (unsigned __int16)result | 0x80070000;
            v7 = result < 0;
          }
          if ( !v7 )
            return -2147467259;
        }
        if ( !v6 )
          return result;
        goto LABEL_11;
      }
    }
  }
  return result;
}
