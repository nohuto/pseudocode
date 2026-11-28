/*
 * XREFs of StringLengthWorkerW_2 @ 0x69A19409
 * Callers:
 *     _StringCchCatW@12 @ 0x69A1936B (_StringCchCatW@12.c)
 *     ?DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z @ 0x69A3D1DF (-DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     StringValidateDestAndLengthW @ 0x69A46E11 (StringValidateDestAndLengthW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_2(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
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
