/*
 * XREFs of sub_1803C4360 @ 0x1803C4360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C2D30 @ 0x1803C2D30 (sub_1803C2D30.c)
 */

__int64 __fastcall sub_1803C4360(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_1803C2D30(a1, 0, a2, 0LL, 0LL, 1, (IID *)&stru_18061F1D8, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
