/*
 * XREFs of sub_180405174 @ 0x180405174
 * Callers:
 *     sub_180405B68 @ 0x180405B68 (sub_180405B68.c)
 *     sub_180406934 @ 0x180406934 (sub_180406934.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE0F0 @ 0x1802BE0F0 (sub_1802BE0F0.c)
 *     sub_1802BE434 @ 0x1802BE434 (sub_1802BE434.c)
 *     sub_1803FB414 @ 0x1803FB414 (sub_1803FB414.c)
 *     sub_1803FB52C @ 0x1803FB52C (sub_1803FB52C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180405174(__int64 a1, char a2, _QWORD *a3)
{
  int v6; // ebx
  HSTRING v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  __int64 *v12; // rax
  __int64 *v13; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  sub_18001757C(&v18);
  v6 = CreateRandomAccessStreamOverStream(a1, 0LL, &unk_18064D6D8, &v18);
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v16 = 0LL;
      v13 = (__int64 *)sub_1802BE0F0(string, L"Windows.Foundation.PropertyValue");
      v6 = sub_1802BE434(*v13, &v16);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v16 + 152LL))(v16, v18, a3);
      sub_18001757C(&v16);
    }
    else
    {
      v17 = 0LL;
      v7 = *sub_1803FB414(string);
      sub_18001757C((__int64 *)&v17);
      v6 = sub_1803FB52C((__int64)v7, &v17);
      if ( v6 >= 0 )
      {
        v19 = 0LL;
        v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
        v9 = **v17;
        sub_18001757C(&v19);
        v6 = v9(v8, &unk_180656168, &v19);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v10 = v19;
          v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 72LL);
          sub_18001757C(&v16);
          v6 = v11(v10, v18, &v16);
          if ( v6 >= 0 )
          {
            v20 = 0LL;
            v12 = (__int64 *)sub_1802BE0F0(string, L"Windows.Foundation.PropertyValue");
            v6 = sub_1802BE434(*v12, &v20);
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v20 + 152LL))(v20, v17, a3);
            sub_18001757C(&v20);
          }
          sub_18001757C(&v16);
        }
        sub_18001757C(&v19);
      }
      sub_18001757C((__int64 *)&v17);
    }
  }
  sub_18001757C(&v18);
  return (unsigned int)v6;
}
