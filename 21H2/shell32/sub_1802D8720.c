/*
 * XREFs of sub_1802D8720 @ 0x1802D8720
 * Callers:
 *     sub_1802D8680 @ 0x1802D8680 (sub_1802D8680.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D8720(__int64 a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v4; // edi
  int v6; // r14d
  __int64 v7; // rbx
  int *v8; // rax
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
  v4 = 0;
  *a2 = 0;
  v6 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v7 = *(_QWORD *)(a1 + 48);
  LeaveCriticalSection(v2);
  if ( v7 )
    goto LABEL_8;
  lParam = 0LL;
  v6 = -2147467259;
  if ( sub_18002BEB4(&lParam) )
  {
    if ( EnumPropsExW(*(HWND *)(a1 + 24), sub_1802D8860, (LPARAM)&lParam) == 1 )
    {
      EnterCriticalSection(v2);
      if ( !*(_QWORD *)(a1 + 48) )
      {
        *(_QWORD *)(a1 + 48) = lParam;
        lParam = 0LL;
      }
      LeaveCriticalSection(v2);
      v6 = 0;
    }
    sub_18002BDEC((void **)&lParam);
    if ( v6 >= 0 )
    {
LABEL_8:
      EnterCriticalSection(v2);
      v8 = *(int **)(a1 + 48);
      if ( v8 )
        v4 = *v8;
      *a2 = v4;
      LeaveCriticalSection(v2);
    }
  }
  return (unsigned int)v6;
}
