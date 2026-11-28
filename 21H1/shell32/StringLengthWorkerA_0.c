/*
 * XREFs of StringLengthWorkerA_0 @ 0x69A1427B
 * Callers:
 *     _StringCchCatA@12 @ 0x69A14249 (_StringCchCatA@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerA_0(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  _BYTE *v3; // ecx
  int v4; // edx
  HRESULT result; // eax

  v4 = 128;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  result = v4 != 0 ? 0 : -2147024809;
  if ( psz )
  {
    if ( v4 )
      *(_DWORD *)psz = 128 - v4;
    else
      *(_DWORD *)psz = 0;
  }
  return result;
}
