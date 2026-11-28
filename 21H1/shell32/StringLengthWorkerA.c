/*
 * XREFs of StringLengthWorkerA @ 0x698A99EE
 * Callers:
 *     ?StringCchLengthA@@YGJPBDIPAI@Z @ 0x698A99BA (-StringCchLengthA@@YGJPBDIPAI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerA(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  int v3; // edx
  _BYTE *v4; // ecx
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
