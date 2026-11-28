/*
 * XREFs of sub_1801441E8 @ 0x1801441E8
 * Callers:
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180256EA4 @ 0x180256EA4 (sub_180256EA4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1801441E8(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, __int64 *); // r14
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  sub_180059270((HSTRING_HEADER *)&string, L"Windows.System.Launcher", 0x18u, 0x17u);
  v3 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
  sub_18001757C((__int64 *)&v17);
  ActivationFactory = RoGetActivationFactory(v3, &xmmword_180627700, &v17);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v6 = **v17;
    sub_18001757C(&v16);
    ActivationFactory = v6(v5, &unk_180627DF8, &v16);
    if ( ActivationFactory >= 0 )
    {
      v19 = 0LL;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
      sub_180059270((HSTRING_HEADER *)&string, L"Windows.Foundation.Uri", 0x17u, 0x16u);
      ActivationFactory = sub_180256EA4(*(_QWORD *)&hstringHeader.Reserved.Reserved2[16], &v19);
      if ( ActivationFactory >= 0 )
      {
        v15 = 0LL;
        v7 = v19;
        v8 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 48LL);
        sub_18001757C(&v15);
        v9 = -1LL;
        do
          ++v9;
        while ( a2[v9] );
        if ( v9 > 0xFFFFFFFF )
        {
          LODWORD(v9) = -1;
          RaiseException(0xC000000D, 1u, 0, 0LL);
        }
        WindowsCreateStringReference(a2, v9, &hstringHeader, &string);
        ActivationFactory = v8(v7, string, &v15);
        if ( ActivationFactory >= 0 )
        {
          v18 = 0LL;
          v10 = v16;
          v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 64LL);
          sub_18001757C(&v18);
          ActivationFactory = v11(v10, v15, &v18);
          sub_18001757C(&v18);
        }
        sub_18001757C(&v15);
      }
      sub_18001757C(&v19);
    }
    sub_18001757C(&v16);
  }
  sub_18001757C((__int64 *)&v17);
  return (unsigned int)ActivationFactory;
}
