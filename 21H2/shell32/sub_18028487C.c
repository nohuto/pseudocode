/*
 * XREFs of sub_18028487C @ 0x18028487C
 * Callers:
 *     sub_180283F30 @ 0x180283F30 (sub_180283F30.c)
 *     sub_180283F60 @ 0x180283F60 (sub_180283F60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802833E8 @ 0x1802833E8 (sub_1802833E8.c)
 */

__int64 __fastcall sub_18028487C(
        IUnknown *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  v9 = 0;
  if ( (int)sub_1802833E8(a1, a2, 0, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 3LL, 32LL, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v6) = v9 != 32;
  result = 0LL;
  *a6 = v6;
  return result;
}
