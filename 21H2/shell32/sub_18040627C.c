/*
 * XREFs of sub_18040627C @ 0x18040627C
 * Callers:
 *     sub_1804005B0 @ 0x1804005B0 (sub_1804005B0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD408 @ 0x1803FD408 (sub_1803FD408.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040627C(__int64 a1, HSTRING a2, __int64 a3, _QWORD *a4)
{
  PCWSTR StringRawBuffer; // r12
  int v7; // ebx
  int v8; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  PCWSTR v11; // rax
  const WCHAR *v12; // r8
  const WCHAR *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 256) - 1;
  while ( !*a4 )
  {
    if ( v8 >= 0 )
    {
      v15 = 0LL;
      v7 = sub_1804002D4((_QWORD *)(a1 + 248), v8, &v15);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        if ( (int)sub_1803FD408(&v15, &v17) < 0 )
        {
          v7 = 0;
          sub_180403FEC((_QWORD *)(a1 + 248), v8);
        }
        else
        {
          string = 0LL;
          v9 = v17;
          v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 56LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = v10(v9, &string);
          if ( v7 >= 0 )
          {
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            v12 = &pszStart;
            if ( v11 )
              v12 = v11;
            v13 = &pszStart;
            if ( StringRawBuffer )
              v13 = StringRawBuffer;
            if ( CompareStringOrdinal(v13, -1, v12, -1, 1) == 2 )
              v7 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v17)(v17, &xmmword_180628DF0, a4);
          }
          WindowsDeleteString(string);
        }
        sub_18001757C(&v17);
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      --v8;
      if ( v7 >= 0 )
        continue;
    }
    if ( !*a4 )
      return (unsigned int)-2147023728;
    return (unsigned int)v7;
  }
  return (unsigned int)v7;
}
