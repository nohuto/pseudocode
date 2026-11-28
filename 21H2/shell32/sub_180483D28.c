/*
 * XREFs of sub_180483D28 @ 0x180483D28
 * Callers:
 *     sub_18048425C @ 0x18048425C (sub_18048425C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FE80C @ 0x1803FE80C (sub_1803FE80C.c)
 *     sub_180483F4C @ 0x180483F4C (sub_180483F4C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180483D28(int a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 (__fastcall *v8)(__int64, __int64 *, __int64 *); // rbx
  int v9; // ebx
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  __int128 v18; // [rsp+50h] [rbp-21h] BYREF
  __int128 v19; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-1h] BYREF

  v14 = 0LL;
  v17 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL);
  sub_18001757C(&v17);
  sub_18001757C(&v14);
  v9 = v8(a2, &v14, &v17);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v20);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)a3 + 24LL))(a3, &v15, (char *)&v15 + 4);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(
                 v14,
                 (unsigned int)v15,
                 HIDWORD(v15));
          if ( v9 >= 0 )
          {
            v19 = *a4;
            v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, &v19);
            if ( v9 >= 0 )
            {
              v16 = 0LL;
              v11 = v19 - *(_QWORD *)a4;
              if ( (_QWORD)v19 == *(_QWORD *)a4 )
                v11 = *((_QWORD *)&v19 + 1) - *((_QWORD *)a4 + 1);
              if ( v11 )
              {
                v18 = *a4;
                v9 = sub_180483F4C(a1, a3, (unsigned int)&v18, v10, (__int64)&v16);
              }
              else
              {
                sub_1803FE80C(&v16, a3);
              }
              if ( v9 >= 0 )
              {
                *(_QWORD *)&v18 = 0LL;
                *((_QWORD *)&v18 + 1) = v15;
                v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v14 + 88LL))(v14, v16, &v18);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
              }
              v12 = v16;
              if ( v16 )
              {
                v16 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
            }
          }
        }
      }
    }
  }
  sub_18001757C(&v17);
  sub_18001757C(&v14);
  return (unsigned int)v9;
}
