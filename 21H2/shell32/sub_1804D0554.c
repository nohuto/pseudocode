/*
 * XREFs of sub_1804D0554 @ 0x1804D0554
 * Callers:
 *     sub_1804D0190 @ 0x1804D0190 (sub_1804D0190.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CF434 @ 0x1804CF434 (sub_1804CF434.c)
 *     sub_1804D07C0 @ 0x1804D07C0 (sub_1804D07C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804D0554(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // ebp
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    sub_1804D07C0(a1, a2);
  }
  v14 = 0LL;
  sub_180018090(&v14);
  v9 = sub_1804CF434(v8, &v14);
  if ( v9 < 0 )
    sub_180121B74((int)retaddr, 709, (int)"shell\\shell32\\richpreviewthread.cpp", v9);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         v14,
         &unk_1806220B8,
         &stru_1806221A0,
         &v12) < 0 )
    goto LABEL_15;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, v12, 0LL) >= 0 )
    v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !v6 )
  {
LABEL_15:
    if ( v7 )
    {
      v10 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)(a1 + 128) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  CoTaskMemFree(pv);
  sub_180018090(&v14);
  return v6;
}
