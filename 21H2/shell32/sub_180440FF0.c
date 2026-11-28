/*
 * XREFs of sub_180440FF0 @ 0x180440FF0
 * Callers:
 *     sub_180018160 @ 0x180018160 (sub_180018160.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805877C0 @ 0x1805877C0 (sub_1805877C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180440FF0(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  int v4; // esi
  int v5; // ebx
  __int64 v6; // rdi
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = a1 + 272;
  if ( (*(_DWORD *)(a1 + 296) & 0x30000) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 288);
  }
  else
  {
    sub_180021374(a1 + 272);
    v3 = *(_DWORD *)(v2 + 24);
  }
  if ( (*(_DWORD *)(a1 + 328) & 0x30000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 320);
  }
  else
  {
    sub_180021374(a1 + 304);
    v4 = *(_DWORD *)(a1 + 328);
  }
  v10 = 0LL;
  v5 = sub_180079470((IUnknown **)a1, 2u, 1, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v9 = v4;
    v8 = v3;
    v5 = sub_1805877C0(v10, &v8);
    if ( v5 >= 0 )
      v5 = sub_1805877C0(v6, &v9);
  }
  sub_18001A904(&v10);
  return (unsigned int)v5;
}
