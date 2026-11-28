/*
 * XREFs of ?Call@CGetVolumeInformationParams@@UAEJXZ @ 0x69B55A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CGetVolumeInformationParams::Call(CGetVolumeInformationParams *this)
{
  int result; // eax
  bool v3; // sf

  *((_DWORD *)this + 3) = GetVolumeInformationW(
                            (LPCWSTR)this + 10,
                            (LPWSTR)this + 271,
                            0x105u,
                            (LPDWORD)this + 266,
                            (LPDWORD)this + 267,
                            (LPDWORD)this + 268,
                            (LPWSTR)this + 538,
                            0x105u);
  *((_DWORD *)this + 4) = GetLastError();
  result = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    result = GetLastError();
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
      return -2147467259;
  }
  return result;
}
