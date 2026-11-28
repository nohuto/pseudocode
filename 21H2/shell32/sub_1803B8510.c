/*
 * XREFs of sub_1803B8510 @ 0x1803B8510
 * Callers:
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B8510(__int64 a1, __int64 a2, unsigned int a3, IID *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a4 = stru_180625EE0;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         a3,
         &unk_180661450,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v7 + 48LL))(v7, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
