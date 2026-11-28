/*
 * XREFs of SetErrorMode @ 0x180024C60
 * Callers:
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180024320 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x180024460 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x1800244C0 (GetShortPathNameW.c)
 *     GetLongPathNameW @ 0x1800711A0 (GetLongPathNameW.c)
 *     PathFileExistsA @ 0x18008C5F0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800F3154 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x180024CD0 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  char v3; // r8
  UINT v4; // edx
  UINT v5; // ebx
  UINT v6; // edi
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = uMode;
  v4 = uMode | 1;
  v5 = uMode & 0xFFFFFFFE;
  if ( (v3 & 1) == 0 )
    v5 = v4;
  v6 = ErrorMode;
  ProcessInformation = ErrorMode & 4 | v5;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v6;
}
