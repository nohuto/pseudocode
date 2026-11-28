/*
 * XREFs of ?OpenWithListOpen@@YGJPBGPAPAX@Z @ 0x69AB91AA
 * Callers:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     _CreateMRUListW@4 @ 0x698EEB7B (_CreateMRUListW@4.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall OpenWithListOpen(_WORD *a1, va_list a2)
{
  int v3; // esi
  int MRUListW; // eax
  _DWORD v6[6]; // [esp+Ch] [ebp-224h] BYREF
  unsigned __int16 v7[260]; // [esp+24h] [ebp-20Ch] BYREF

  v3 = -2147467259;
  *(_DWORD *)a2 = 0;
  if ( a1 )
  {
    if ( *a1 )
    {
      v3 = StringCchPrintfW(
             a2,
             v7,
             260,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
             a1,
             L"OpenWithList");
      if ( v3 >= 0 )
      {
        v6[0] = 24;
        v6[4] = v7;
        v6[1] = 10;
        v6[2] = 0;
        v6[3] = -2147483647;
        v6[5] = 0;
        MRUListW = CreateMRUListW(v6);
        *(_DWORD *)a2 = MRUListW;
        if ( !MRUListW )
          return -2147024882;
      }
    }
  }
  return v3;
}
