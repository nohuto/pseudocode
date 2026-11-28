/*
 * XREFs of sub_180379278 @ 0x180379278
 * Callers:
 *     sub_18037C33C @ 0x18037C33C (sub_18037C33C.c)
 *     sub_180404B50 @ 0x180404B50 (sub_180404B50.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180379278(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall **v2)(_QWORD, __int128 *, __int64 *); // rax
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v4 = (*v2)(a1, &xmmword_18061F430, &v12);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
    v6 = v11;
    v4 = v5;
    if ( v5 >= 0 )
    {
      v7 = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v6 = v11;
      }
      v8 = *a2;
      *a2 = v7;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, v6);
        v6 = v11;
      }
      v4 = 0;
    }
    if ( v6 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
