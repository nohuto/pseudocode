/*
 * XREFs of StringLengthWorkerW_1 @ 0x103D7FC3
 * Callers:
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_1(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  _WORD *v3; // ecx
  int v4; // edx
  HRESULT result; // eax

  v4 = 0x7FFFFFFF;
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
      *(_DWORD *)psz = 0x7FFFFFFF - v4;
    else
      *(_DWORD *)psz = 0;
  }
  return result;
}
