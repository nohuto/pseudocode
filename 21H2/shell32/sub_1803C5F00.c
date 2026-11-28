/*
 * XREFs of sub_1803C5F00 @ 0x1803C5F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034020 @ 0x180034020 (sub_180034020.c)
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_180035420 @ 0x180035420 (sub_180035420.c)
 *     sub_1800354F4 @ 0x1800354F4 (sub_1800354F4.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C5F00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  _DWORD *v6; // rax
  __int64 v7; // rbx
  __int64 i; // rdi
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  _DWORD *v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B940, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v15);
  v4 = sub_18008B750();
  if ( v4 >= 0 )
  {
    v6 = sub_1800B8AC0(0x48uLL);
    v14 = v6;
    v7 = (__int64)v6;
    if ( v6 )
    {
      v6[4] = 1;
      *(_QWORD *)v6 = off_1805AD3C8;
      *((_QWORD *)v6 + 1) = off_1805AD3A0;
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 && (int)sub_1800354F4(v7) >= 0 )
    {
      do
      {
        dword_180706FD0 = 1;
        if ( (int)sub_1800340A4(v7) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v9 = *(int **)(v7 + 64);
            v10 = v9 ? *v9 : 0;
            if ( i >= v10 )
              break;
            v11 = sub_180049680(v9, i);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v12 = sub_180034020(v7);
        sub_1800544C8(v12 != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&dword_180706FD0, 0, 1) & 2) != 0 );
      sub_180035420((volatile signed __int32 *)v7);
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &stru_180649CD0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)&v14);
  return 0LL;
}
