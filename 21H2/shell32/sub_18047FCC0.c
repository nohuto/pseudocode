/*
 * XREFs of sub_18047FCC0 @ 0x18047FCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_1800D8BF8 @ 0x1800D8BF8 (sub_1800D8BF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 */

__int64 __fastcall sub_18047FCC0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v5; // [rsp+50h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+Fh] BYREF
  void *v7; // [rsp+60h] [rbp+17h] BYREF
  __int64 v8; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  v5 = 0LL;
  v2 = SHGetIDListFromObject(*(IUnknown **)(a1 + 80), &ppidl);
  if ( v2 >= 0 )
  {
    v2 = sub_1800D8BF8(0LL, ppidl, 0LL, &v5);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), (unsigned int)v2);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    v8 = v5;
    v9 = *(_QWORD *)(a1 + 80);
    v10 = v9;
    v11 = *(_QWORD *)(a1 + 96);
    v12 = a1 + 16;
    if ( v3 )
      sub_1800C4EE0(v3, (__int64)sub_18047E5A0, (__int64)&v8);
  }
  if ( (int)sub_1802B4658((__int64 *)(a1 + 88), 1, &v7) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, void *, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(a1 + 72)
                                                                                                + 32LL))(
      *(_QWORD *)(a1 + 72),
      v5,
      v7,
      0LL,
      0LL,
      0LL,
      0,
      &xmmword_180622270);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_180034C40(&v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), 0LL);
  return 0LL;
}
