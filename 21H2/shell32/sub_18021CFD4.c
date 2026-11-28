/*
 * XREFs of sub_18021CFD4 @ 0x18021CFD4
 * Callers:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180069F00 @ 0x180069F00 (sub_180069F00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E8E0 @ 0x18021E8E0 (sub_18021E8E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18021CFD4(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 536))(*(_QWORD *)(a1 + 536), &unk_1806504D0, &v11) < 0 )
  {
    v8 = sub_18021E8E0(a1, (_DWORD)a2, 0, a3, (__int64)a4);
  }
  else
  {
    v10 = 0LL;
    v8 = sub_180069F00(a1, a2, (__int64)&stru_18061F048, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(
             v11,
             *(_QWORD *)(a1 + 624),
             v10,
             0LL,
             a3,
             a4);
    sub_180006170(&v10);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v8;
}
