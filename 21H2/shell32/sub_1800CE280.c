/*
 * XREFs of sub_1800CE280 @ 0x1800CE280
 * Callers:
 *     sub_1800CE114 @ 0x1800CE114 (sub_1800CE114.c)
 *     sub_1800E63A0 @ 0x1800E63A0 (sub_1800E63A0.c)
 *     sub_180363D50 @ 0x180363D50 (sub_180363D50.c)
 *     sub_18038A100 @ 0x18038A100 (sub_18038A100.c)
 *     sub_1803D9E50 @ 0x1803D9E50 (sub_1803D9E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE280(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = SHCoCreateInstance_0(0LL, &stru_180621AD0, 0LL, &stru_180621AE0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
