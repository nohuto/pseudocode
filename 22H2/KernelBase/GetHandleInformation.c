/*
 * XREFs of GetHandleInformation @ 0x1800760E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetHandleInformation(HANDLE hObject, LPDWORD lpdwFlags)
{
  int v3; // eax
  BOOL result; // eax
  DWORD v5; // ecx
  char ObjectInformation; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+41h] [rbp+9h]

  switch ( (_DWORD)hObject )
  {
    case 0xFFFFFFF4:
      hObject = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hObject = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hObject = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v3 = NtQueryObject(hObject, ObjectHandleFlagInformation, &ObjectInformation, 2u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    result = 1;
    v5 = ObjectInformation != 0;
    if ( v7 )
      v5 |= 2u;
    *lpdwFlags = v5;
  }
  return result;
}
