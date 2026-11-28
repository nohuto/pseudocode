/*
 * XREFs of sub_180471F2C @ 0x180471F2C
 * Callers:
 *     sub_180471FD4 @ 0x180471FD4 (sub_180471FD4.c)
 *     sub_180472088 @ 0x180472088 (sub_180472088.c)
 *     sub_180472BDC @ 0x180472BDC (sub_180472BDC.c)
 *     sub_180473778 @ 0x180473778 (sub_180473778.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180471F2C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 1872);
  v5 = -2147418113;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, &v7) >= 0 && v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7)(v7, &unk_18066D560, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v5;
}
