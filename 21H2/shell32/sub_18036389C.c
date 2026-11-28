/*
 * XREFs of sub_18036389C @ 0x18036389C
 * Callers:
 *     sub_1803644A0 @ 0x1803644A0 (sub_1803644A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363C24 @ 0x180363C24 (sub_180363C24.c)
 */

__int64 __fastcall sub_18036389C(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF

  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a4 + 24LL))(
         a4,
         0LL,
         &unk_18061F3F0,
         &qword_1806389F0,
         &v12) < 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, void *, __int64 *))(*(_QWORD *)a1 + 64LL))(
            a1,
            a4,
            1LL,
            a2,
            a3,
            &unk_1806281E8,
            &v13);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 24LL))(a5, v13);
      if ( v10 >= 0 )
        ++*a6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v10 = sub_180363C24(a2, a3, v12, a5, (__int64)a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
