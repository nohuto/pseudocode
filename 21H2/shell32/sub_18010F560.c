/*
 * XREFs of sub_18010F560 @ 0x18010F560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D3F50 @ 0x1800D3F50 (sub_1800D3F50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010F560(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 24LL))(
         a2,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1800D3F50(a1 - 16, v5, &v6, 0LL);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v5)[2])(v5);
  }
  return (unsigned int)v3;
}
