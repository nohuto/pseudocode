/*
 * XREFs of ?_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DF3B
 * Callers:
 *     ?_GetStaticValue@@YGJPBUSTATICKEY_@@PBG1PAPBUSTATICVALUE_@@@Z @ 0x69C0DFFF (-_GetStaticValue@@YGJPBUSTATICKEY_@@PBG1PAPBUSTATICVALUE_@@@Z.c)
 *     ?_OpenStaticSource@@YGJPBUSTATICKEY_@@PBGPAPAUIQuerySource@@@Z @ 0x69C0E04A (-_OpenStaticSource@@YGJPBUSTATICKEY_@@PBGPAPAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetImmediateChild@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DEE7 (-_GetImmediateChild@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z.c)
 */

int __userpurge _GetStaticKey@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        const struct STATICKEY_ *a3,
        const unsigned __int16 *a4,
        const struct STATICKEY_ **a5)
{
  int v5; // eax
  int ImmediateChild; // edi
  PWSTR v8; // eax
  PWSTR v9; // ebx
  unsigned int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-9Ch]
  const struct STATICKEY_ **v13; // [esp+4h] [ebp-98h]
  int v14; // [esp+10h] [ebp-8Ch]
  int v15; // [esp+14h] [ebp-88h] BYREF

  v5 = a2;
  v14 = a2;
  v15 = a2;
  ImmediateChild = 0;
  *(_DWORD *)a3 = 0;
  do
  {
    if ( !a1 || !*a1 )
      break;
    v8 = StrChrW(a1, 0x5Cu);
    v9 = v8;
    if ( v8 )
      v10 = v8 - a1;
    else
      v10 = 64;
    if ( StringCchCopyNW(a1, v10, v12, (unsigned int)v13) < 0 )
    {
      v5 = v14;
    }
    else
    {
      ImmediateChild = _GetImmediateChild(a1, v14, (const struct STATICKEY_ *)&v15, v12, v13);
      v5 = v15;
      v14 = v15;
    }
    a1 = v9 + 1;
    if ( !v9 )
      a1 = 0;
  }
  while ( ImmediateChild >= 0 );
  if ( ImmediateChild >= 0 )
    *(_DWORD *)a3 = v5;
  return ImmediateChild;
}
