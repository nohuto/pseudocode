/*
 * XREFs of sub_180433CF0 @ 0x180433CF0
 * Callers:
 *     sub_180433AA0 @ 0x180433AA0 (sub_180433AA0.c)
 *     sub_180433BD0 @ 0x180433BD0 (sub_180433BD0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180433CF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v6);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_18061F088,
           &unk_18066B760,
           &v8) < 0 )
      goto LABEL_6;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v8 + 32LL))(
           v8,
           &v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &riid, a3);
    sub_180006170((__int64 *)&v7);
    if ( v4 < 0 )
LABEL_6:
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &riid, a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180006170(&v6);
  return (unsigned int)v4;
}
