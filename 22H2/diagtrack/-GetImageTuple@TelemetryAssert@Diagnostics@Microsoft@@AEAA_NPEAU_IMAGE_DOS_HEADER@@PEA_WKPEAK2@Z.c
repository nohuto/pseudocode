/*
 * XREFs of ?GetImageTuple@TelemetryAssert@Diagnostics@Microsoft@@AEAA_NPEAU_IMAGE_DOS_HEADER@@PEA_WKPEAK2@Z @ 0x180247054
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18024668C (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 * Callees:
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

char __fastcall Microsoft::Diagnostics::TelemetryAssert::GetImageTuple(
        Microsoft::Diagnostics::TelemetryAssert *this,
        struct _IMAGE_DOS_HEADER *a2,
        wchar_t *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  char *v7; // rcx
  unsigned int v8; // eax
  DWORD ModuleFileNameW; // eax
  DWORD v10; // ecx
  DWORD v11; // edx

  if ( !a5 || !a6 )
    return 0;
  v7 = (char *)&_ImageBase + _ImageBase.e_lfanew;
  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    *a5 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
    v8 = *((_DWORD *)v7 + 20);
  }
  else
  {
    *a5 = 0;
    v8 = 0;
  }
  *a6 = v8;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, (LPWSTR)a3, 0x104u);
  if ( !ModuleFileNameW )
    return 0;
  v10 = ModuleFileNameW - 1;
  v11 = ModuleFileNameW - 1;
  if ( ModuleFileNameW != 1 )
  {
    while ( a3[v11] != 92 )
    {
      if ( !--v11 )
        goto LABEL_13;
    }
    v10 = v11;
  }
LABEL_13:
  if ( v10 == 259 )
    return 0;
  memmove_0(a3, &a3[v10 + 1], 259 - v10);
  return 1;
}
