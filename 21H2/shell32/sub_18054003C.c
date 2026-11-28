/*
 * XREFs of sub_18054003C @ 0x18054003C
 * Callers:
 *     sub_18053F714 @ 0x18053F714 (sub_18053F714.c)
 *     sub_18053F9BC @ 0x18053F9BC (sub_18053F9BC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18054003C(const WCHAR *a1, LPVOID *a2, _DWORD *a3)
{
  unsigned __int64 v4; // r9
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h]
  char *pData; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+48h] [rbp-8h]

  *a2 = 0LL;
  v4 = -1LL;
  *a3 = 0;
  pData = 0LL;
  v10 = 0;
  pv = 0LL;
  v12 = 0;
  do
    ++v4;
  while ( a1[v4] );
  v6 = sub_180086AE0((__int64)a1, (__int64)a2, a1, v4, v8, &pData);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, &pData, 0x208u, (LPTHREAD_START_ROUTINE)sub_180540010)
      || (v6 = sub_1800B4744(), v6 >= 0) )
    {
      v6 = v10;
      if ( v10 >= 0 )
      {
        *a2 = pv;
        *a3 = v12;
        pv = 0LL;
      }
    }
  }
  CoTaskMemFree(pData);
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
