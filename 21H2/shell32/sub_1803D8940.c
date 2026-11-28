/*
 * XREFs of sub_1803D8940 @ 0x1803D8940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDB20 @ 0x1801EDB20 (sub_1801EDB20.c)
 *     sub_1803D9000 @ 0x1803D9000 (sub_1803D9000.c)
 *     sub_1803D9518 @ 0x1803D9518 (sub_1803D9518.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D8940(__int64 a1, IShellFolder *a2, _WORD *a3)
{
  int v6; // r9d
  __int64 v7; // r8
  __int64 *v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  ++*(_DWORD *)(a1 + 52);
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    pv = 0LL;
    if ( (unsigned int)sub_18008A1F8(a2, a3, (__int64)a3, 0x80000) != 0x80000 )
    {
      sub_1800AF488(&pv, 0LL);
      if ( (int)sub_1800F719C(a2, a3, 1u, &pv) >= 0 )
        sub_1803D9000(a1 - 24, a1 + 66, a1 + 188, v6, (LPCWSTR)pv, *(_DWORD *)(a1 + 52));
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( ((__int64 (__fastcall *)(IShellFolder *, const IID *, __int64 **))a2->lpVtbl->QueryInterface)(
         a2,
         &stru_18061F098,
         &v9) >= 0 )
  {
    if ( (int)sub_1801EDB20(v9, (__int64)a3, v7, (ULONGLONG *)&pv) >= 0 )
      *(_QWORD *)(a1 + 40) += pv;
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return sub_1803D9518(a1 - 24);
}
