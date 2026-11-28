/*
 * XREFs of AssocElemCreateForKey @ 0x18024E2A0
 * Callers:
 *     sub_180003424 @ 0x180003424 (sub_180003424.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 *     sub_180253A7C @ 0x180253A7C (sub_180253A7C.c)
 * Callees:
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = SHELL32_764(a1, (__int64)&unk_18061F7B8, &v9);
  if ( v7 >= 0 )
  {
    v7 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &unk_18061EEC0, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v10);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
