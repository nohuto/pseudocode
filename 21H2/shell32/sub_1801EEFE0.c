/*
 * XREFs of sub_1801EEFE0 @ 0x1801EEFE0
 * Callers:
 *     sub_1801EB954 @ 0x1801EB954 (sub_1801EB954.c)
 *     sub_180296B04 @ 0x180296B04 (sub_180296B04.c)
 *     sub_180384EC8 @ 0x180384EC8 (sub_180384EC8.c)
 *     sub_1803EE45C @ 0x1803EE45C (sub_1803EE45C.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECB84 @ 0x1801ECB84 (sub_1801ECB84.c)
 */

__int64 __fastcall sub_1801EEFE0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _BYTE *); // rax
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v13[12]; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+34h] [rbp-Ch]

  v2 = *(_QWORD *)a1;
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(v2 + 72))(a1, L"Skip Binding CLSID", a2);
    if ( v5 >= 0 )
    {
      if ( (int)sub_1800B8D60(a1, (__int64)L"SkipBindingCLSIDArray", (__int64)&stru_18061F018, &v12) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, a2);
        v8 = v12;
LABEL_7:
        v5 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        return (unsigned int)v5;
      }
      v5 = sub_1801ECB84(a2, v6, v13);
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 72LL))(
               a1,
               L"SkipBindingCLSIDArray",
               *(_QWORD *)v13);
        v8 = *(_QWORD *)v13;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(__int64, _BYTE *))(v2 + 56);
    *(_DWORD *)v13 = 16;
    *(_QWORD *)&v13[4] = 0LL;
    v14 = 0;
    v5 = v9(a1, v13);
    if ( v5 >= 0 )
    {
      v10 = *(_QWORD *)a1;
      *(_DWORD *)&v13[4] = 2;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _BYTE *))(v10 + 48))(a1, v13);
    }
  }
  return (unsigned int)v5;
}
