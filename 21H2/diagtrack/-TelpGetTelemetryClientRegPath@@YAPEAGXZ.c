/*
 * XREFs of ?TelpGetTelemetryClientRegPath@@YAPEAGXZ @ 0x1802515B8
 * Callers:
 *     TelIsOsInProcessorMode @ 0x180251A7C (TelIsOsInProcessorMode.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18006BF5C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     TelpReadRegistryString @ 0x180251800 (TelpReadRegistryString.c)
 */

unsigned __int16 *__fastcall TelpGetTelemetryClientRegPath(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rbx
  __int64 v9; // r8
  HANDLE v11; // rax
  HANDLE v12; // rax
  wchar_t *v13; // rax
  HANDLE v14; // rax
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0;
  v3 = TelpReadRegistryString(a1, a2, a3, 0LL, &v15);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 == -2147024662 )
  {
    v4 = 2LL * v15;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, v4);
    if ( !v8 )
    {
LABEL_9:
      SetLastError(0xEu);
      return 0LL;
    }
    if ( (int)TelpReadRegistryString(v7, v6, v9, v8, &v15) >= 0 )
      return (unsigned __int16 *)v8;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v8);
  }
  v12 = GetProcessHeap();
  v13 = (wchar_t *)HeapAlloc(v12, 8u, 0x80uLL);
  v8 = v13;
  if ( !v13 )
    goto LABEL_9;
  if ( (int)StringCchCopyW(
              v13,
              64LL,
              (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack") >= 0 )
    return (unsigned __int16 *)v8;
  v14 = GetProcessHeap();
  HeapFree(v14, 0, v8);
  return 0LL;
}
