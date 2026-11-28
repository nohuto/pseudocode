/*
 * XREFs of ?GetCurFile@CImageData@@UAGJPAPAG@Z @ 0x69AF62A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImageData::GetCurFile(CImageData *this, LPWSTR *ppwsz)
{
  int v2; // ecx
  int v3; // eax
  const WCHAR *v4; // eax

  v2 = -2147467259;
  *ppwsz = 0;
  v3 = *((_DWORD *)this + 9);
  if ( v3 )
  {
    v4 = (const WCHAR *)(v3 + 24);
    if ( *v4 )
      return SHStrDupW(v4, ppwsz);
  }
  return v2;
}
