/*
 * XREFs of ?StrCmpIWithRoot@@YGJPBGHPAPAG@Z @ 0x69B455D1
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A (-_ParseDesktop@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge StrCmpIWithRoot@<eax>(const WCHAR *a1@<ecx>, unsigned __int16 *a2, int a3, unsigned __int16 **a4)
{
  const WCHAR *v5; // esi
  int v7; // eax
  size_t v8; // [esp-4h] [ebp-21Ch]
  WCHAR Buffer[260]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v8) = 520;
  memset(Buffer, 0, v8);
  if ( a2 )
  {
    v5 = *(const WCHAR **)a2;
    if ( *(_DWORD *)a2 )
    {
LABEL_6:
      v7 = lstrlenW(v5);
      return StrCmpNIW(v5, a1, v7) != 0;
    }
  }
  LoadStringW(g_hinst, 0x1042u, Buffer, 260);
  if ( a2 )
  {
    v5 = StrDupW(Buffer);
    *(_DWORD *)a2 = v5;
    if ( !v5 )
      return -2147024882;
    goto LABEL_6;
  }
  return 1;
}
