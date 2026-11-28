/*
 * XREFs of sub_180087814 @ 0x180087814
 * Callers:
 *     sub_180087520 @ 0x180087520 (sub_180087520.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     sub_180087A40 @ 0x180087A40 (sub_180087A40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180538CA8 @ 0x180538CA8 (sub_180538CA8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180087814(HWND **a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rsi
  HWND *v4; // rax
  int DpiForMonitor; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_DWORD *)*a1 + 73) > 1u || (unsigned int)sub_18005AE28() )
    sub_180538CA8(0LL, *a1[1]);
  sub_180087A40(&pv, *((unsigned int *)*a1 + 73));
  v2 = pv;
  if ( !pv )
  {
    v8 = -2147024882;
    v10 = 1676LL;
LABEL_20:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\unicpp\\desktop.cpp", v8);
    goto LABEL_13;
  }
  v3 = 0LL;
  v4 = *a1;
  if ( *((_DWORD *)*a1 + 73) )
  {
    while ( 1 )
    {
      v11 = 0;
      v13 = 0;
      DpiForMonitor = GetDpiForMonitor(v4[v3 + 37], 0LL, &v11, &v13);
      if ( DpiForMonitor < 0 )
        sub_180121B74(retaddr, 1682LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)DpiForMonitor);
      if ( !v11 )
      {
        v11 = USER32_2707((*a1)[18]);
        if ( !v11 )
          break;
      }
      v6 = 3 * v3;
      *(_OWORD *)&v2[2 * v6] = *((_OWORD *)*a1[2] + (unsigned int)v3);
      v2[2 * v6 + 4] = v11;
      v2[2 * v6 + 5] = v3 == 0;
      v3 = (unsigned int)(v3 + 1);
      v4 = *a1;
      if ( (unsigned int)v3 >= *((_DWORD *)*a1 + 73) )
        goto LABEL_9;
    }
    v8 = -2147418113;
    v10 = 1688LL;
    goto LABEL_20;
  }
LABEL_9:
  v12 = 0LL;
  sub_18001757C(&v12);
  if ( (int)sub_1800879A4((*a1)[19], &qword_18061ECF8, &unk_18061ED08) >= 0
    && (v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v2,
               *((unsigned int *)*a1 + 73)),
        v8 = v7,
        v7 < 0) )
  {
    sub_1800D1940(retaddr, 1701LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)v7);
  }
  else
  {
    v8 = 0;
  }
  sub_18001757C(&v12);
LABEL_13:
  if ( v2 )
    CoTaskMemFree(v2);
  return v8;
}
