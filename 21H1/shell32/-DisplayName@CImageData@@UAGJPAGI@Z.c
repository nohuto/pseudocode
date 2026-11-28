/*
 * XREFs of ?DisplayName@CImageData@@UAGJPAGI@Z @ 0x69AF6270
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayName@CDecodeStream@@QAEJPAGI@Z @ 0x69AF61C9 (-DisplayName@CDecodeStream@@QAEJPAGI@Z.c)
 */

int __stdcall CImageData::DisplayName(CImageData *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // edx
  const WCHAR *v4; // ecx

  v3 = -2147467259;
  *a2 = 0;
  v4 = (const WCHAR *)*((_DWORD *)this + 10);
  if ( v4 )
    return CDecodeStream::DisplayName(v4, a2, a3);
  return v3;
}
