/*
 * XREFs of sub_180407180 @ 0x180407180
 * Callers:
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD408 @ 0x1803FD408 (sub_1803FD408.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180407180(__int64 a1)
{
  int v2; // esi
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 256) - 1;
  do
  {
    if ( v2 < 0 )
      break;
    v7 = 0LL;
    if ( (int)sub_1804002D4((_QWORD *)(a1 + 248), v2, &v7) < 0 )
    {
      v3 = 0;
      sub_180403FEC((_QWORD *)(a1 + 248), v2);
    }
    else
    {
      v9 = 0LL;
      v3 = sub_1803FD408(&v7, &v9);
      if ( v3 >= 0 )
      {
        string = 0LL;
        v4 = v9;
        v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v3 = v5(v4, &string);
        if ( v3 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !FindStringOrdinal(0x100000u, StringRawBuffer, -1, L"System_Thumbnail", -1, 1) )
            sub_180403FEC((_QWORD *)(a1 + 248), v2);
        }
        WindowsDeleteString(string);
      }
      sub_18001757C(&v9);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    --v2;
  }
  while ( v3 >= 0 );
}
