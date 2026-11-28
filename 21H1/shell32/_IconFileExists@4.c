/*
 * XREFs of _IconFileExists@4 @ 0x69A122BD
 * Callers:
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 * Callees:
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IconFileExists(int this)
{
  WCHAR *v2; // edi
  WCHAR sz[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = (WCHAR *)(this + 548);
  if ( *(_WORD *)(this + 548) && SHExpandEnvironmentStringsW(this + 548, sz, 260) )
  {
    PathUnquoteSpacesW(v2);
    PathUnquoteSpacesW(sz);
    if ( PathResolve(sz, 0, 3u) )
      return 1;
    _ShellMessageBoxW(g_hinst, *(HWND *)(this + 20), (LPCWSTR)0x2210, 0, 0x30u, this + 28);
  }
  return 0;
}
