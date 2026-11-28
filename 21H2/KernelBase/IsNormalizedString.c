/*
 * XREFs of IsNormalizedString @ 0x1800F5690
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 */

BOOL __stdcall IsNormalizedString(NORM_FORM NormForm, LPCWSTR lpString, int cwLength)
{
  int v3; // ecx
  BOOL result; // eax
  ULONG v5; // eax
  BOOLEAN Normalized; // [rsp+48h] [rbp+20h] BYREF

  v3 = RtlIsNormalizedString(NormForm, lpString, cwLength, &Normalized);
  result = 0;
  if ( v3 >= 0 )
  {
    LOBYTE(result) = Normalized == 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v5);
    if ( GetLastError() == 2 )
      RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return result;
}
