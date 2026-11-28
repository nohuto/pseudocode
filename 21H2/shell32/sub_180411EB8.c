/*
 * XREFs of sub_180411EB8 @ 0x180411EB8
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180411EB8(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, LPVOID *); // rbx
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64, LPVOID *); // rbx
  LPVOID *v6; // rbx
  LPVOID v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 384) )
  {
    pv = 0LL;
    v2 = *(_QWORD *)(a1 + 288);
    v3 = *(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)v2 + 136LL);
    CoTaskMemFree(0LL);
    v4 = v3(v2, &unk_180678110, &pv);
    if ( v4 < 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 32LL))(*(_QWORD *)(a1 + 288), &v9);
      if ( v4 >= 0 )
      {
        v5 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL);
        CoTaskMemFree(pv);
        v4 = v5(v9, 2147794944LL, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v6 = (LPVOID *)(a1 + 248);
    sub_180055200(a1 + 248);
    if ( v4 >= 0 )
    {
      v7 = pv;
      pv = 0LL;
      if ( *v6 )
        CoTaskMemFree(*v6);
      *v6 = v7;
      *(_QWORD *)(a1 + 264) = -1LL;
      *(_QWORD *)(a1 + 256) = -1LL;
      *(_QWORD *)(a1 + 88) = v7;
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
