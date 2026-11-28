/*
 * XREFs of NormalizeString @ 0x1800F5240
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 */

int __stdcall NormalizeString(
        NORM_FORM NormForm,
        LPCWSTR lpSrcString,
        int cwSrcLength,
        LPWSTR lpDstString,
        int cwDstLength)
{
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  ULONG v8; // eax

  v5 = RtlNormalizeString(NormForm, lpSrcString, cwSrcLength, lpDstString, &cwDstLength);
  v6 = 0;
  v7 = v5;
  if ( v5 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return cwDstLength;
  }
  else
  {
    v8 = RtlNtStatusToDosError(v5);
    RtlSetLastWin32Error(v8);
    if ( GetLastError() == 2 )
      RtlSetLastWin32Error(0x57u);
    if ( v7 == -1073741789 || v7 == -1073740009 )
      return -cwDstLength;
    return v6;
  }
}
