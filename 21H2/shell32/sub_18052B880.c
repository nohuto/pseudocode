/*
 * XREFs of sub_18052B880 @ 0x18052B880
 * Callers:
 *     sub_180527E48 @ 0x180527E48 (sub_180527E48.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052B4B0 @ 0x18052B4B0 (sub_18052B4B0.c)
 *     sub_18052B740 @ 0x18052B740 (sub_18052B740.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18052B880(__int64 a1, void *a2, void **a3)
{
  _QWORD *v5; // rax
  LPVOID *v6; // rdi
  HRESULT v7; // ebx
  LPVOID *v8; // rsi
  __int64 (__fastcall *v9)(__int64, LPVOID *); // rbx
  LPVOID v10; // rbx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  pv = a2;
  v5 = sub_1800B8AC0(0xA0uLL);
  pv = v5;
  if ( v5 )
    v6 = (LPVOID *)sub_18052B4B0(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v8 = v6 + 3;
    sub_180055200((__int64)(v6 + 3));
    pv = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 24LL);
    CoTaskMemFree(0LL);
    v7 = v9(a1, &pv);
    if ( v7 >= 0 )
    {
      v10 = pv;
      pv = 0LL;
      if ( *v8 )
        CoTaskMemFree(*v8);
      *v8 = v10;
      v6[5] = (LPVOID)-1LL;
      v6[4] = (LPVOID)-1LL;
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, v6 + 2);
      if ( v7 >= 0 )
        v7 = QISearch(v6, &stru_1805D3300, &stru_180636BA8, a3);
    }
    sub_18052B740((__int64)v6);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
