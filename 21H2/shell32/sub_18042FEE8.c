/*
 * XREFs of sub_18042FEE8 @ 0x18042FEE8
 * Callers:
 *     sub_18042FD94 @ 0x18042FD94 (sub_18042FD94.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180430074 @ 0x180430074 (sub_180430074.c)
 */

__int64 __fastcall sub_18042FEE8(__int64 a1, _QWORD *a2, LPVOID *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = sub_180430074(a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)v7 + 136LL))(v7, &unk_180626538, a3);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v7 + 136LL))(v7, &unk_180626550, a2);
      if ( v5 < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
