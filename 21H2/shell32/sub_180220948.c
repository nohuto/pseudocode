/*
 * XREFs of sub_180220948 @ 0x180220948
 * Callers:
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F2D8 @ 0x18020F2D8 (sub_18020F2D8.c)
 */

__int64 __fastcall sub_180220948(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &stru_18061F018,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v6) >= 0
      && v6 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           0LL,
           &unk_1806281E8,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, &riid, &v4) >= 0 )
      {
        v1 = sub_18020F2D8(v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
