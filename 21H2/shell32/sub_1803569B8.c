/*
 * XREFs of sub_1803569B8 @ 0x1803569B8
 * Callers:
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180351A98 @ 0x180351A98 (sub_180351A98.c)
 */

void __fastcall sub_1803569B8(__int64 a1, HWND a2, __int64 a3)
{
  __int64 v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 704) & 0x10) == 0 && sub_180351A98(a2) )
  {
    GetClientRect(a2, &Rect);
    if ( !EqualRect(&Rect, (const RECT *)(a3 + 24)) )
    {
      *(_BYTE *)(a1 + 704) |= 0x10u;
      v6 = *(_QWORD *)(a1 + 80);
      *(_OWORD *)(a1 + 664) = *(_OWORD *)(a3 + 24);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      PostMessageW(
        *(HWND *)(a1 + 344),
        0x401u,
        *(_DWORD *)(a1 + 672) - *(_DWORD *)(a1 + 664),
        *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668));
      *(_BYTE *)(a1 + 704) &= ~0x10u;
    }
  }
}
