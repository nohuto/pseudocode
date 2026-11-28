/*
 * XREFs of sub_180465564 @ 0x180465564
 * Callers:
 *     sub_180465904 @ 0x180465904 (sub_180465904.c)
 *     sub_18046B838 @ 0x18046B838 (sub_18046B838.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 */

__int64 __fastcall sub_180465564(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18061D480,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_180465240(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
