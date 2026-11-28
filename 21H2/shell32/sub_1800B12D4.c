/*
 * XREFs of sub_1800B12D4 @ 0x1800B12D4
 * Callers:
 *     sub_1800B11AC @ 0x1800B11AC (sub_1800B11AC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B12D4(DWORD dwProcessId, _WORD *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
      v5 = sub_180092E30(a2, 2084LL, (__int64)ExeName);
    else
      v5 = -2147467259;
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v5;
}
