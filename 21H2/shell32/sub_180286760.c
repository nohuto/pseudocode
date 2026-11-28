/*
 * XREFs of sub_180286760 @ 0x180286760
 * Callers:
 *     sub_180284680 @ 0x180284680 (sub_180284680.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180286760(IUnknown *a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v6 = 0LL;
  v3 = sub_180030C8C(a1, (__int64)a2, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_18061F088,
           &unk_180623810,
           &v5) >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 96LL))(v5, a2);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180006170(&v6);
  return (unsigned int)v3;
}
