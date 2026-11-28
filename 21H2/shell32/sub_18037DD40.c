/*
 * XREFs of sub_18037DD40 @ 0x18037DD40
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801EBF34 (SHELL32_CDBurn_GetTaskInfo_0.c)
 */

__int64 __fastcall sub_18037DD40(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 2;
  if ( (int)SHELL32_CDBurn_GetTaskInfo_0(*(_DWORD *)(*(_QWORD *)(a1 + 88) + 208LL), 0, 0, (__int64)&v6, 0LL) >= 0 && v6 )
    *a4 = 0;
  return 0LL;
}
