/*
 * XREFs of sub_1803E6E70 @ 0x1803E6E70
 * Callers:
 *     sub_1803E6F00 @ 0x1803E6F00 (sub_1803E6F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 */

__int64 __fastcall sub_1803E6E70(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v4 = sub_1803E7498(a1 - 64, a2, a3, &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**(_QWORD **)(a1 + 104) + 80LL))(
             *(_QWORD *)(a1 + 104),
             pv,
             v7);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
