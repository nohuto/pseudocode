/*
 * XREFs of sub_180545F6C @ 0x180545F6C
 * Callers:
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_180238894 @ 0x180238894 (sub_180238894.c)
 *     sub_180238A80 @ 0x180238A80 (sub_180238A80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802069B8 @ 0x1802069B8 (sub_1802069B8.c)
 */

__int64 __fastcall sub_180545F6C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), int *a2)
{
  __int64 (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  int v4; // ebx
  __int64 v5; // rbx
  LCID v6; // eax
  int v7; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v2 = *a1;
  v10 = 0LL;
  v4 = (*v2)(a1, &unk_180627B00, &v10);
  if ( v4 >= 0 )
  {
    lpName = 0LL;
    v5 = v10;
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v5 + 120LL))(v5, &lpName);
    if ( v4 >= 0 )
    {
      v6 = LocaleNameToLCID(lpName, 0);
      v7 = 127;
      if ( v6 != 4096 )
        v7 = v6;
      *a2 = v7;
    }
    sub_1802069B8((LPVOID *)&lpName);
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v4;
}
