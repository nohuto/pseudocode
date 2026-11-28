/*
 * XREFs of sub_180354E7C @ 0x180354E7C
 * Callers:
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 *     sub_180354FBC @ 0x180354FBC (sub_180354FBC.c)
 *     sub_180355220 @ 0x180355220 (sub_180355220.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350740 @ 0x180350740 (sub_180350740.c)
 *     sub_180357230 @ 0x180357230 (sub_180357230.c)
 */

__int64 __fastcall sub_180354E7C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  void *v6; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v7[10]; // [rsp+30h] [rbp-9h] BYREF

  v4 = sub_180350740(*(_QWORD *)(a1 + 352), a2, a3, &v6);
  if ( v4 >= 0 )
  {
    memset(v7, 0, 0x48uLL);
    v7[0] = -4294967224LL;
    v7[7] = 0x2E00000001LL;
    v7[3] = v6;
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v6 + 120LL))(v6, &v7[1]);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 392) + 24LL))(*(_QWORD *)(a1 + 392), &v7[5]);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7[3] + 24LL))(v7[3], v7[5]);
        if ( v4 >= 0 )
        {
          v4 = sub_180357230(a1, L" ");
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 392) + 56LL))(
                   *(_QWORD *)(a1 + 392),
                   v7);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[5] + 16LL))(v7[5]);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
