/*
 * XREFs of sub_1803E73C0 @ 0x1803E73C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 */

__int64 __fastcall sub_1803E73C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v7; // ebx
  int v8; // eax
  void *v9; // rdi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-40h] BYREF

  v7 = sub_1803E7498(a1 - 64, a2, a3, &v12);
  if ( v7 >= 0 )
  {
    v8 = sub_1803E7498(a1 - 64, a4, a5, &pv);
    v9 = v12;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, LPVOID *))(**(_QWORD **)(a1 + 104) + 104LL))(
             *(_QWORD *)(a1 + 104),
             v12,
             pv,
             &v12);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(_QWORD, void *, LPVOID *))(**(_QWORD **)(a1 + 104) + 112LL))(
          *(_QWORD *)(a1 + 104),
          v9,
          &v12);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
