/*
 * XREFs of sub_1803E7C40 @ 0x1803E7C40
 * Callers:
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E4920 @ 0x1803E4920 (sub_1803E4920.c)
 *     sub_1803E7628 @ 0x1803E7628 (sub_1803E7628.c)
 *     sub_1803E7918 @ 0x1803E7918 (sub_1803E7918.c)
 */

__int64 __fastcall sub_1803E7C40(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-30h] BYREF

  v6 = sub_1803E7918(a2, a3, &pv, &v10, &v11);
  if ( v6 >= 0 )
  {
    v6 = sub_1803E7628(a1, (unsigned __int16 *)pv, (int *)&v8, v10);
    if ( v6 >= 0 )
      v6 = sub_1803E4920(a1 + 64, (__int64)v11, v8, a4);
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    CoTaskMemFree(v11);
  }
  return (unsigned int)v6;
}
