/*
 * XREFs of sub_180284E2C @ 0x180284E2C
 * Callers:
 *     sub_180287030 @ 0x180287030 (sub_180287030.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_751 @ 0x18023FE80 (SHELL32_751.c)
 *     sub_1802833E8 @ 0x1802833E8 (sub_1802833E8.c)
 */

__int64 __fastcall sub_180284E2C(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, _QWORD *))
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v5 = sub_1802833E8(a3, a4, 1, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &unk_180677410,
           &stru_180620D60,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = SHELL32_751(&stru_180625C90, 2u, a3, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
