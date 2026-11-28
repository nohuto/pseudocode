/*
 * XREFs of sub_1803D57DC @ 0x1803D57DC
 * Callers:
 *     sub_1803D5564 @ 0x1803D5564 (sub_1803D5564.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5EC8 @ 0x1803D5EC8 (sub_1803D5EC8.c)
 *     sub_180538FDC @ 0x180538FDC (sub_180538FDC.c)
 */

__int64 __fastcall sub_1803D57DC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = sub_180538FDC(ppv, &xmmword_180677F28, a2);
    if ( v6 >= 0 )
      v6 = sub_1803D5EC8(v7, ppv, a3, *(_QWORD *)(a1 + 88));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
