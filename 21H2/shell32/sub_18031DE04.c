/*
 * XREFs of sub_18031DE04 @ 0x18031DE04
 * Callers:
 *     sub_18031F1E8 @ 0x18031F1E8 (sub_18031F1E8.c)
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031DE04(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  HRESULT v12; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  *a8 = 0LL;
  ppv = 0LL;
  v12 = CoCreateInstance(&stru_180637AD0, 0LL, 1u, &stru_180631EC8, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_18061B788, a8);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v12;
}
