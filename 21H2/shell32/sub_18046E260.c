/*
 * XREFs of sub_18046E260 @ 0x18046E260
 * Callers:
 *     sub_18046EB00 @ 0x18046EB00 (sub_18046EB00.c)
 *     sub_18046F330 @ 0x18046F330 (sub_18046F330.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046F474 @ 0x18046F474 (sub_18046F474.c)
 *     sub_18046F798 @ 0x18046F798 (sub_18046F798.c)
 */

__int64 __fastcall sub_18046E260(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v13; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-18h] BYREF

  v5 = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)sub_18046F474() )
  {
    v5 = sub_18046F798(a1, a3, &v13, &v14);
    if ( v5 >= 0 )
    {
      v6 = v14;
      if ( (a2 & 0x4000000) != 0 )
      {
        v7 = *v14;
        v8 = a3;
        v9 = v14;
      }
      else
      {
        v9 = v13;
        v8 = 0LL;
        v7 = *v13;
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(v7 + 48))(v9, a2, v8);
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
      v10 = *v6;
      v11 = v6;
LABEL_13:
      (*(void (__fastcall **)(_QWORD *))(v10 + 16))(v11);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD, _QWORD **))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v14) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v14 + 24LL))(v14) )
    {
      if ( (*(int (__fastcall **)(_QWORD *, __int128 *, _QWORD **))(*v14 + 32LL))(v14, &xmmword_18061F9A8, &v13) >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*v13 + 48LL))(v13, a2, a3);
        (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
        if ( v5 >= 0 )
          break;
      }
    }
    v11 = v14;
    v10 = *v14;
    goto LABEL_13;
  }
  return (unsigned int)v5;
}
