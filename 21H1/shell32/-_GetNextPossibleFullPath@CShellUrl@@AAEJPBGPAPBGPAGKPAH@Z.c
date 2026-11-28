/*
 * XREFs of ?_GetNextPossibleFullPath@CShellUrl@@AAEJPBGPAPBGPAGKPAH@Z @ 0x69B45BB0
 * Callers:
 *     ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31 (-_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 */

int __thiscall CShellUrl::_GetNextPossibleFullPath(
        CShellUrl *this,
        unsigned __int16 *a2,
        const unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  const WCHAR *v6; // edi
  PWSTR v7; // esi
  unsigned int v9; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]

  v7 = StrChrW(*a3, 0x20u);
  if ( **a3 )
  {
    if ( !v7 )
    {
      v6 = *a3;
      v7 = (PWSTR)&v6[lstrlenW(v6)];
    }
    v9 = 259;
    if ( (unsigned int)(v7 - a2) < 0x103 )
      v9 = v7 - a2;
    StringCchCopyNW(a2, v9, v10, v11);
    if ( a6 )
      *a6 = *v7 == 32;
    *a3 = v7;
    return 0;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return -2147467259;
  }
}
