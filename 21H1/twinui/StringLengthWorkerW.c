/*
 * XREFs of StringLengthWorkerW @ 0x10107385
 * Callers:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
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
