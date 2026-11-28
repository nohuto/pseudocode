/*
 * XREFs of ?Call@CGetVolumeNameForVolumeMountPointParams@@UAEJXZ @ 0x699665F0
 * Callers:
 *     _CallWithTimeoutThreadProc @ 0x69966570 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     <none>
 */

int __thiscall CGetVolumeNameForVolumeMountPointParams::Call(CGetVolumeNameForVolumeMountPointParams *this)
{
  int result; // eax
  bool v3; // sf

  *((_DWORD *)this + 3) = GetVolumeNameForVolumeMountPointW((LPCWSTR)this + 10, (LPWSTR)this + 271, 0x105u);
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
