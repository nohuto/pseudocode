/*
 * XREFs of sub_1803CCC40 @ 0x1803CCC40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CCFE0 @ 0x1803CCFE0 (sub_1803CCFE0.c)
 *     sub_1803CD0A0 @ 0x1803CD0A0 (sub_1803CD0A0.c)
 */

__int64 __fastcall sub_1803CCC40(int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v7; // ebx
  int v9; // ebx
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  v7 = a2;
  if ( !a2 || !a3 || !a4 || a5 != 1 )
    return 2147942487LL;
  if ( (int)sub_1803CCFE0(a1, a2, 0, 0, 0LL, 0, (__int64)&v13) < 0 )
  {
    v9 = sub_1803CD0A0(a1, v7, 0, 0, 0, (__int64)&v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a3 + 24LL))(
             a3,
             a4,
             4097LL,
             0LL,
             0,
             &v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
               v11,
               v12,
               -1LL,
               0LL,
               0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 40LL))(a3, a4, 4097LL);
    if ( v9 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v13 + 56LL))(
                             v13,
                             0LL,
                             0LL,
                             0LL,
                             v11);
  }
  return (unsigned int)v9;
}
