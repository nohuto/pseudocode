/*
 * XREFs of StringLengthWorkerW_0 @ 0x1012FC0C
 * Callers:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x103052E0 (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_0(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  int v3; // edx
  _WORD *v4; // ecx
  int i; // esi
  HRESULT result; // eax

  for ( i = v3; v3; --v3 )
  {
    if ( !*v4 )
      break;
    ++v4;
  }
  result = v3 != 0 ? 0 : -2147024809;
  if ( psz )
  {
    if ( v3 )
      *(_DWORD *)psz = i - v3;
    else
      *(_DWORD *)psz = 0;
  }
  return result;
}
