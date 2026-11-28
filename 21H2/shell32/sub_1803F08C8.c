/*
 * XREFs of sub_1803F08C8 @ 0x1803F08C8
 * Callers:
 *     sub_1803EE950 @ 0x1803EE950 (sub_1803EE950.c)
 *     sub_1803EFC0C @ 0x1803EFC0C (sub_1803EFC0C.c)
 *     sub_1803EFF40 @ 0x1803EFF40 (sub_1803EFF40.c)
 *     sub_1803F0100 @ 0x1803F0100 (sub_1803F0100.c)
 *     sub_1803F039C @ 0x1803F039C (sub_1803F039C.c)
 *     sub_1803F04B4 @ 0x1803F04B4 (sub_1803F04B4.c)
 *     sub_1803F06C0 @ 0x1803F06C0 (sub_1803F06C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1803F08C8(__int64 a1, int a2, int a3)
{
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // ecx
  int result; // eax
  HWND v9; // rcx
  int v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3 & a2 | *(_DWORD *)(a1 + 280) & ~a3;
  v5 = *(_DWORD *)(a1 + 288) == 0;
  *(_DWORD *)(a1 + 280) = v4;
  v10 = v4;
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(v6, *(unsigned int *)(a1 + 284), &v10);
      v4 = v10;
    }
  }
  v7 = *(_DWORD *)(a1 + 284);
  result = v4 & ~v7;
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*(_BYTE *)(a1 + 284) & 8) != 0 )
  {
    result = (unsigned int)SetFocus(*(HWND *)(a1 + 160));
    v7 = *(_DWORD *)(a1 + 284);
    v4 = v10;
  }
  if ( v4 != v7 )
  {
    v9 = *(HWND *)(a1 + 160);
    if ( v9 )
    {
      result = InvalidateRect(v9, 0LL, 1);
      v4 = v10;
    }
  }
  *(_DWORD *)(a1 + 284) = v4;
  return result;
}
