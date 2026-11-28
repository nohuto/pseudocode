/*
 * XREFs of ?GetRawDataFormat@CImageData@@UAGJPAU_GUID@@@Z @ 0x69AF6510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetRawDataFormat(CImageData *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 12) || !*((_DWORD *)this + 16) )
    return -2147467259;
  *a2 = (struct _GUID)*((_OWORD *)this + 6);
  return result;
}
