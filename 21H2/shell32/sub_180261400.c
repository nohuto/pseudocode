/*
 * XREFs of sub_180261400 @ 0x180261400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180265130 @ 0x180265130 (sub_180265130.c)
 */

__int64 __fastcall sub_180261400(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *a8 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
          a2,
          0LL,
          &unk_18061F088,
          &stru_18061F0F8,
          &v12);
  if ( v10 >= 0 )
  {
    v10 = sub_180265130(v12, a3, a4, a5, a6, a7, a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
