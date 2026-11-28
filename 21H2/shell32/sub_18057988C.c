/*
 * XREFs of sub_18057988C @ 0x18057988C
 * Callers:
 *     sub_1802B88CC @ 0x1802B88CC (sub_1802B88CC.c)
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 *     sub_1805797F4 @ 0x1805797F4 (sub_1805797F4.c)
 *     sub_180579E6C @ 0x180579E6C (sub_180579E6C.c)
 *     sub_18057A214 @ 0x18057A214 (sub_18057A214.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     CoGetCallContext @ 0x180116BE7 (CoGetCallContext.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180579D78 @ 0x180579D78 (sub_180579D78.c)
 */

__int64 __fastcall sub_18057988C(__int64 a1, int a2, HANDLE *a3)
{
  unsigned int v3; // edi
  HRESULT v6; // eax
  int v7; // ebx
  void *ppInterface[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a3 = 0LL;
  ppInterface[0] = 0LL;
  sub_18001757C((__int64 *)ppInterface);
  v6 = CoGetCallContext(&stru_180662100, ppInterface);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147417833 )
    {
      sub_1800D1940((int)retaddr, 88, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v6);
      goto LABEL_10;
    }
    *a3 = GetCurrentProcess();
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface[0] + 24LL))(
           ppInterface[0],
           4096LL,
           a3);
    if ( v7 < 0 )
      goto LABEL_10;
  }
  if ( a2 == 1 )
  {
    sub_180579D78();
    if ( GetProcessId(*a3) == dword_180700E04 )
    {
      CloseHandle(*a3);
      *a3 = 0LL;
      v7 = -2147467259;
LABEL_10:
      v3 = v7;
    }
  }
  sub_18001757C((__int64 *)ppInterface);
  return v3;
}
