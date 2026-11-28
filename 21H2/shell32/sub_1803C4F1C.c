/*
 * XREFs of sub_1803C4F1C @ 0x1803C4F1C
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C4C20 @ 0x1803C4C20 (sub_1803C4C20.c)
 */

__int64 __fastcall sub_1803C4F1C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1803C4C20(0LL, &stru_180661B60, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 136LL))(v7, a1);
    if ( v5 >= 0 )
      (**(void (__fastcall ***)(void *, void *, _QWORD *))v7)(v7, &stru_180661B60, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
