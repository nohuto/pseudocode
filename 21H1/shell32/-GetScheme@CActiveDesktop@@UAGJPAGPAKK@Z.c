/*
 * XREFs of ?GetScheme@CActiveDesktop@@UAGJPAGPAKK@Z @ 0x69C75080
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetGlobalScheme@@YGJPAGPAKK@Z @ 0x69C74FF9 (-GetGlobalScheme@@YGJPAGPAKK@Z.c)
 *     ?SetScheme@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75370 (-SetScheme@CActiveDesktop@@UAGJPBGK@Z.c)
 */

LSTATUS __userpurge CActiveDesktop::GetScheme@<eax>(
        unsigned int *a1@<edi>,
        unsigned __int16 **this,
        char *lpSubKey,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  char *v5; // esi
  int GlobalScheme; // ecx
  __int16 v8; // ax
  const unsigned __int16 *v10; // [esp+0h] [ebp-8h]

  v5 = lpSubKey;
  GlobalScheme = -2147024809;
  if ( lpSubKey && *a4 )
  {
    if ( ((unsigned __int8)a5 & 4) != 0 )
    {
      if ( this[265] )
      {
        GlobalScheme = StringCchCopyW(*a4, lpSubKey, this[265], (unsigned int)a1, v10);
        if ( GlobalScheme >= 0 )
        {
          do
          {
            v8 = *(_WORD *)v5;
            v5 += 2;
          }
          while ( v8 );
          *a4 = (v5 - (lpSubKey + 2)) >> 1;
        }
      }
      else
      {
        GlobalScheme = GetGlobalScheme(a4, lpSubKey, (unsigned __int16 *)1, a1, (unsigned int)v10);
        if ( GlobalScheme >= 0 )
          return CActiveDesktop::SetScheme((CActiveDesktop *)this, (LPCWSTR)lpSubKey, 4u);
      }
    }
    else if ( ((unsigned __int8)a5 & 8) != 0 )
    {
      return GetGlobalScheme(a4, lpSubKey, a5, a1, (unsigned int)v10);
    }
  }
  return GlobalScheme;
}
