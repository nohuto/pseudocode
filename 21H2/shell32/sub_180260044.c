/*
 * XREFs of sub_180260044 @ 0x180260044
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057DEA0 @ 0x18057DEA0 (sub_18057DEA0.c)
 */

__int64 __fastcall sub_180260044(HWND a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int SystemMetrics; // ebx
  unsigned int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-78h] BYREF
  __int128 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    v15 = 0LL;
    v9 = *(_QWORD *)(a3 + 40);
    v13 = 0LL;
    v14 = 0LL;
    if ( !v9 )
    {
      v9 = 0LL;
      if ( *(_DWORD *)(a3 + 48) )
      {
        SystemMetrics = GetSystemMetrics(12);
        v11 = GetSystemMetrics(11);
        sub_180075B80(*(_QWORD *)(a2 + 8), *(unsigned __int16 *)(a3 + 48), v11, SystemMetrics, a3 + 40);
        v9 = *(_QWORD *)(a3 + 40);
      }
    }
    *((_QWORD *)&v14 + 1) = v9;
    v15 = a4;
    sub_18057DEA0(a1, a1, 4294966796LL, &v13);
    return 1;
  }
  return v8;
}
