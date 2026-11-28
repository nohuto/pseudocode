/*
 * XREFs of sub_1802825E8 @ 0x1802825E8
 * Callers:
 *     sub_18027EA0C @ 0x18027EA0C (sub_18027EA0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1802825E8(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF
  int v8; // [rsp+4Ch] [rbp-14h] BYREF

  v2 = 0;
  if ( CoCreateInstance(&stru_180679948, 0LL, 0x15u, &stru_180655AF8, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, L"SystemIndex", &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 224LL))(v5, &v4) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v4 + 112LL))(v4, a1, &v7, &v8) >= 0
          && !v7 )
        {
          v2 = v8 == 3;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
