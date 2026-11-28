/*
 * XREFs of sub_1803E4920 @ 0x1803E4920
 * Callers:
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 *     sub_1803E7C40 @ 0x1803E7C40 (sub_1803E7C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 */

__int64 __fastcall sub_1803E4920(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  __int64 v7; // rcx
  void *v8; // rbx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = -2147467259;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v6 = sub_1803E7498(a1 - 64, a2, a3, &pv);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 104);
      v8 = pv;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _BYTE *))(*(_QWORD *)v7 + 64LL))(v7, pv, v11);
      if ( v6 >= 0 && a4 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
      CoTaskMemFree(v8);
    }
  }
  return (unsigned int)v6;
}
