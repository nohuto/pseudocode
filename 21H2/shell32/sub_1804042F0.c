/*
 * XREFs of sub_1804042F0 @ 0x1804042F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001B7A4 @ 0x18001B7A4 (sub_18001B7A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FBDE8 @ 0x1803FBDE8 (sub_1803FBDE8.c)
 *     sub_1803FD408 @ 0x1803FD408 (sub_1803FD408.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_180400B74 @ 0x180400B74 (sub_180400B74.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804042F0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // esi
  int v6; // r15d
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, HSTRING *); // rdi
  int (__fastcall *v11)(__int64, HSTRING, __int64 *); // rbx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  __int64 *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF

  v5 = 0;
  if ( !a2 )
  {
    v14 = (__int64 *)(a1 + 160);
LABEL_22:
    sub_18001B7A4(v14, a3);
    return v5;
  }
  if ( a2 == 1 )
  {
    v6 = *(_QWORD *)(a1 + 232) - 1;
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 224);
      v8 = v6;
      do
      {
        v16 = 0LL;
        if ( (int)sub_1804002D4(v7, v8, &v16) >= 0 )
        {
          v20 = 0LL;
          if ( (int)sub_1803FD408(&v16, &v20) < 0 )
          {
            sub_180403FEC(v7, v8);
          }
          else
          {
            string = 0LL;
            v9 = v20;
            v10 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( v10(v9, &string) >= 0 && (unsigned int)sub_180400B74(string) == 2 )
            {
              v19 = 0LL;
              v18 = 0LL;
              v11 = *(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL);
              sub_18001757C(&v18);
              if ( v11(a3, string, &v18) >= 0 )
              {
                v12 = v18;
                if ( v18 )
                {
                  v13 = *(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 64LL);
                  sub_18001757C(&v19);
                  v13(v12, (a1 + 8) & -(__int64)(a1 != 24), &v19);
                }
              }
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 72LL))(
                v20,
                (a1 + 8) & -(__int64)(a1 != 24),
                v19);
              sub_18001757C(&v18);
              sub_18001757C(&v19);
            }
            WindowsDeleteString(string);
            v7 = (_QWORD *)(a1 + 224);
          }
          sub_18001757C(&v20);
        }
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v14 = (__int64 *)(a1 + 168);
    goto LABEL_22;
  }
  return (unsigned int)sub_1803FBDE8(a1, (__int64)L"type");
}
