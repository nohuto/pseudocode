/*
 * XREFs of ?_ContainsInvokeVerbs@@YG_NPBGQAHQBQBGI@Z @ 0x69CB34A0
 * Callers:
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __userpurge _ContainsInvokeVerbs@<al>(
        va_list a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3@<ebx>,
        const unsigned __int16 *a4,
        int *const a5,
        const unsigned __int16 *const *const a6,
        unsigned int a7)
{
  const unsigned __int16 *v7; // esi
  _DWORD *v8; // edi
  LSTATUS String; // eax
  int *v10; // ebx
  WCHAR *v11; // esi
  PWSTR v12; // eax
  _DWORD *v13; // ebx
  char *v14; // edi
  int v15; // esi
  unsigned int v17; // [esp+0h] [ebp-298h]
  WCHAR *v19; // [esp+Ch] [ebp-28Ch]
  int *v21; // [esp+20h] [ebp-278h]
  char v22; // [esp+27h] [ebp-271h]
  WCHAR pszStart[260]; // [esp+28h] [ebp-270h] BYREF
  unsigned __int16 v24[50]; // [esp+230h] [ebp-68h] BYREF

  v7 = a4;
  v8 = a1;
  v22 = 0;
  if ( StringCchPrintfW(a1, v24, 49, L"CLSID\\%s", a2) >= 0 )
  {
    String = SHRegGetStringEx(v24, HKEY_CLASSES_ROOT, (const WCHAR *)&stru_69899E5C, 2u, pszStart, 0x104u, a3, v17);
    v10 = a5;
    if ( String >= 0 && pszStart[0] )
    {
      v11 = pszStart;
      do
      {
        for ( ; v11; ++v11 )
        {
          if ( *v11 != 32 )
            break;
        }
        v12 = StrChrW(v11, 0x3Bu);
        v19 = v12;
        if ( v12 )
          *v12 = 0;
        if ( *v11 && v10 )
        {
          v21 = v10;
          v13 = v8;
          v14 = (char *)((char *)a4 - (char *)v8);
          do
          {
            if ( !StrCmpICW(*(LPCWSTR *)((char *)v13 + (_DWORD)v14), v11) )
            {
              v22 = 1;
              *v13 = 1;
            }
            ++v13;
            v21 = (int *)((char *)v21 - 1);
          }
          while ( v21 );
          v8 = a1;
          v10 = a5;
          v12 = v19;
        }
        if ( !v12 )
          break;
        v11 = v12 + 1;
      }
      while ( v12[1] );
      v7 = a4;
    }
    if ( v10 )
    {
      v15 = (char *)v7 - (char *)v8;
      do
      {
        if ( !StrCmpICW(*(LPCWSTR *)((char *)v8 + v15), a2) )
        {
          v22 = 1;
          *v8 = 1;
        }
        ++v8;
        v10 = (int *)((char *)v10 - 1);
      }
      while ( v10 );
    }
  }
  return v22;
}
