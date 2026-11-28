/*
 * XREFs of sub_1803B3410 @ 0x1803B3410
 * Callers:
 *     sub_1803B339C @ 0x1803B339C (sub_1803B339C.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1803B3410(char **pData, const WCHAR *a2, _DWORD *a3)
{
  unsigned __int64 v3; // r9
  int v6; // ecx
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  *a3 = 1;
  do
    ++v3;
  while ( a2[v3] );
  v6 = sub_180086AE0((__int64)pData, (__int64)a2, a2, v3, v9, pData);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, pData, 0x208u, sub_1803BB770) )
      goto LABEL_8;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_8:
      v6 = *((_DWORD *)pData + 3);
      *a3 = *((_DWORD *)pData + 2);
    }
  }
  return (unsigned int)v6;
}
