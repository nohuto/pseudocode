/*
 * XREFs of sub_180292864 @ 0x180292864
 * Callers:
 *     sub_18029417C @ 0x18029417C (sub_18029417C.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180292864(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = CoCreateInstance(&stru_180656188, 0LL, 1u, &stru_1806508A0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, int, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
           ppv,
           a1,
           1LL,
           a2,
           a3,
           &unk_1806281E8,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &v11);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v13);
        if ( v8 >= 0 )
        {
          v9 = v11;
          *a4 = v11;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
