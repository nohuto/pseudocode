/*
 * XREFs of GetImageTuple @ 0x69CC3D11
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x699A4735 (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

DWORD __fastcall GetImageTuple(int a1, CHAR *a2, int a3, _DWORD *a4, _DWORD *a5)
{
  __int16 v6; // cx
  int v7; // ecx
  int v8; // edx
  DWORD result; // eax
  DWORD v10; // eax
  DWORD v11; // ecx
  size_t v12; // [esp-4h] [ebp-8h]

  v6 = *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew);
  if ( v6 == 267 || v6 == 523 )
  {
    v7 = *(_DWORD *)&byte_69800040[_ImageBase.e_lfanew + 16];
    v8 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  *a4 = v8;
  *a5 = v7;
  result = GetModuleFileNameA((HMODULE)&_ImageBase, a2, 0x104u);
  if ( result )
  {
    v10 = result - 1;
    v11 = v10;
    if ( v10 )
    {
      while ( a2[v11] != 92 )
      {
        if ( !--v11 )
          goto LABEL_11;
      }
      v10 = v11;
    }
LABEL_11:
    if ( v10 != 259 )
    {
      LODWORD(v12) = 259 - v10;
      memmove(a2, &a2[v10 + 1], v12);
    }
    return 1;
  }
  return result;
}
