/*
 * XREFs of sub_180038028 @ 0x180038028
 * Callers:
 *     SHELL32_206_0 @ 0x1800388B0 (SHELL32_206_0.c)
 *     sub_1800A6F10 @ 0x1800A6F10 (sub_1800A6F10.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180037FA4 @ 0x180037FA4 (sub_180037FA4.c)
 *     sub_180038570 @ 0x180038570 (sub_180038570.c)
 *     sub_180038864 @ 0x180038864 (sub_180038864.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180038028(__int64 a1)
{
  unsigned int v2; // esi
  DWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = off_1805AD990;
  *(_QWORD *)(a1 + 8) = off_1805AD960;
  *(_QWORD *)(a1 + 16) = off_1805AD940;
  *(_QWORD *)(a1 + 24) = off_1805AD918;
  *(_QWORD *)(a1 + 32) = off_1805AD8F8;
  *(_QWORD *)(a1 + 40) = off_1805AD8D8;
  *(_QWORD *)(a1 + 48) = off_1805AD888;
  *(_QWORD *)(a1 + 56) = off_1805AD868;
  *(_QWORD *)(a1 + 64) = off_1805AD7B8;
  *(_QWORD *)(a1 + 72) = off_1805AD780;
  *(_QWORD *)(a1 + 80) = off_1805AD758;
  *(_DWORD *)(a1 + 132) = 42;
  if ( *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = 0;
    ppvOut = 0LL;
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService((IUnknown *)(a1 + 16), &CLSID_IWaitCursorManager, &stru_18061FAA8, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    sub_180018090((__int64 *)&ppvOut);
  }
  v2 = 0;
  v3 = (DWORD *)(a1 + 440);
  do
  {
    if ( *v3 != -1 )
      PostThreadMessageW(*v3, 0x12u, 0LL, 0LL);
    ++v2;
    ++v3;
  }
  while ( v2 < 0x14 );
  sub_180038864(a1, 0LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 648) + 16LL))(*(_QWORD *)(a1 + 648));
  v4 = *(_QWORD *)(a1 + 672);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_180034C40((__int64 *)(a1 + 168));
  v6 = *(__int64 **)(a1 + 424);
  if ( v6 )
    sub_180037FA4(v6);
  return sub_180038570(a1 + 80);
}
