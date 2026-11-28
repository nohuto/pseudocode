/*
 * XREFs of ?FindUniqueName@CLibraryTransferHelper@@UAGJPBG00PAPAG@Z @ 0x69C3FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CLibraryTransferHelper::FindUniqueName(
        CLibraryTransferHelper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  const WCHAR *ExtensionW; // eax
  const WCHAR *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-21Ch]
  WCHAR pszPath[260]; // [esp+14h] [ebp-20Ch] BYREF

  if ( a3 && *a3 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 **))(**((_DWORD **)this + 2) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 2) + 24),
             *((_DWORD *)this + 2),
             a2,
             a3,
             a4,
             a5);
  result = StringCchCopyW(260, (char *)pszPath, a2, v8, v9);
  if ( result >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v7 = ExtensionW;
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        *v7 = 0;
    }
    return (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, const WCHAR *, const unsigned __int16 *, unsigned __int16 **))(**((_DWORD **)this + 2) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 2) + 24),
             *((_DWORD *)this + 2),
             pszPath,
             L".library-ms",
             a4,
             a5);
  }
  return result;
}
