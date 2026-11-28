/*
 * XREFs of sub_180467630 @ 0x180467630
 * Callers:
 *     sub_1804620D4 @ 0x1804620D4 (sub_1804620D4.c)
 * Callees:
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801EDCCC @ 0x1801EDCCC (sub_1801EDCCC.c)
 */

__int64 __fastcall sub_180467630(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HANDLE Event; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1801EDCCC((IAgileReference **)(a1 + 72), (__int64)a2, &stru_180629910, a2);
  if ( v3 < 0 )
  {
    v4 = 986;
LABEL_3:
    sub_1800D1940(
      (int)retaddr,
      v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v3);
    return (unsigned int)v3;
  }
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_180042AEC((__int64 *)(a1 + 56), (__int64)Event);
    v3 = 0;
  }
  else
  {
    v3 = sub_1801DE18C(v7, v6, v9, v10);
  }
  if ( v3 < 0 )
  {
    v4 = 987;
    goto LABEL_3;
  }
  return 0LL;
}
