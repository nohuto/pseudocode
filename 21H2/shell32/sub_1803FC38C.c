/*
 * XREFs of sub_1803FC38C @ 0x1803FC38C
 * Callers:
 *     sub_180405A6C @ 0x180405A6C (sub_180405A6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FC38C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &unk_180657AC8,
         &v9) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &riid, a5);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &riid, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v6 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &riid, a5);
  return (unsigned int)v6;
}
