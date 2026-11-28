/*
 * XREFs of sub_180040E50 @ 0x180040E50
 * Callers:
 *     DllMain @ 0x180125B78 (DllMain.c)
 * Callees:
 *     sub_18003FE40 @ 0x18003FE40 (sub_18003FE40.c)
 *     sub_180041134 @ 0x180041134 (sub_180041134.c)
 *     sub_18004129C @ 0x18004129C (sub_18004129C.c)
 *     sub_180048DF8 @ 0x180048DF8 (sub_180048DF8.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

__int64 __fastcall sub_180040E50(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ecx
  __int64 v4; // rcx
  REGHANDLE v5; // rcx
  PTP_TIMER *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rdx
  REGHANDLE v9; // rcx
  _TP_TIMER *v10; // rcx
  REGHANDLE v11; // rcx
  _TP_TIMER *v12; // rcx
  HANDLE ProcessHeap; // rax
  _OWORD v15[9]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    dword_1807031F0 = 248;
    qword_1807032B8 = (__int64)&unk_180700AD0;
    dword_1807032A0 = 769;
    v2 = sub_180041134(a1, a2, a1);
    v3 = dword_1807032E0;
    if ( v2 >= 0 )
      v3 = 1;
    dword_1807032E0 = v3;
    if ( !(unsigned __int8)sub_1800CA36C() )
      sub_18003FE40(v4);
    if ( qword_180701A90 && (__int64 (__fastcall *)())qword_180701A90 != sub_18005F040 )
    {
      memset(v15, 0, sizeof(v15));
      sub_1801E01AC(v15);
    }
    qword_180701A90 = (__int64)sub_18005F040;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))qword_1806FF210 == sub_18004C8B0 )
    {
      v6 = 0LL;
      AcquireSRWLockExclusive(&stru_180703FF8);
      v7 = qword_180703FF0;
      v8 = &qword_180703FF0;
      if ( qword_180703FF0 )
      {
        while ( *(int **)(v7 + 328) != &dword_1806FF1E8 )
        {
          v8 = (__int64 *)(v7 + 336);
          v7 = *(_QWORD *)(v7 + 336);
          if ( !v7 )
            goto LABEL_18;
        }
        v6 = (PTP_TIMER *)v7;
        *v8 = *(_QWORD *)(v7 + 336);
        sub_18004129C(v7, v8, &dword_1806FF1E8);
        if ( !qword_180703FF0 )
        {
          v9 = qword_1806FF350;
          qword_1806FF350 = 0LL;
          dword_1806FF330 = 0;
          EventUnregister(v9);
        }
      }
LABEL_18:
      ReleaseSRWLockExclusive(&stru_180703FF8);
      if ( v6 )
      {
        v10 = v6[43];
        if ( v10 )
        {
          SetThreadpoolTimer(v10, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
      }
      v11 = qword_1806FF208;
      qword_1806FF208 = 0LL;
      dword_1806FF1E8 = 0;
      EventUnregister(v11);
      if ( v6 )
      {
        v12 = v6[43];
        if ( v12 )
        {
          SetThreadpoolTimer(v12, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
    }
    else
    {
      v5 = qword_1806FF208;
      qword_1806FF208 = 0LL;
      dword_1806FF1E8 = 0;
      EventUnregister(v5);
    }
    sub_180048DF8();
  }
  return 1LL;
}
