/*
 * XREFs of sub_1802488A4 @ 0x1802488A4
 * Callers:
 *     sub_180248A30 @ 0x180248A30 (sub_180248A30.c)
 * Callees:
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802488A4(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // ebx
  int v9; // edi
  const WCHAR *StringRawBuffer; // rax
  int v11; // edx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h]
  unsigned int v14; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 56))(a1, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v14 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _BYTE *))(*a1 + 48))(a1, v8, v12);
        if ( v9 < 0 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 )
        {
          sub_18005AA0C(a2, StringRawBuffer);
        }
        else
        {
          v9 = sub_1800A0610((__int64)a2, StringRawBuffer);
          if ( v9 < 0 )
          {
            v11 = 53;
            goto LABEL_13;
          }
        }
        if ( ++v8 >= v14 )
          return 0LL;
      }
      v11 = 50;
LABEL_13:
      sub_1800D1940(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        v9);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      44,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v5);
    return v6;
  }
}
