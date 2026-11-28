/*
 * XREFs of ?CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBDK1K@Z @ 0x69A78FD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DefView_CopyHook@4 @ 0x69A52615 (_DefView_CopyHook@4.c)
 */

int __stdcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        PCSTR pszSrc,
        unsigned int a6,
        PCSTR a7,
        unsigned int a8)
{
  WCHAR *v8; // esi
  WCHAR *v9; // ebx
  struct _GUID v11; // [esp+10h] [ebp-430h] BYREF
  unsigned int v12; // [esp+20h] [ebp-420h]
  WCHAR *v13; // [esp+24h] [ebp-41Ch]
  unsigned int v14; // [esp+28h] [ebp-418h]
  WCHAR v15[260]; // [esp+2Ch] [ebp-414h] BYREF
  WCHAR pwszDst[260]; // [esp+234h] [ebp-20Ch] BYREF

  v8 = 0;
  v9 = 0;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v8 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v15, 260);
    v9 = v15;
  }
  v11.Data1 = (unsigned int)a2;
  *(_DWORD *)&v11.Data2 = a3;
  *(_DWORD *)v11.Data4 = a4;
  v12 = a6;
  *(_DWORD *)&v11.Data4[4] = v8;
  v13 = v9;
  v14 = a8;
  return DefView_CopyHook(&v11);
}
