/*
 * XREFs of sub_180358AC0 @ 0x180358AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180358AC0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ecx
  int v5; // eax
  __int64 v6; // rcx

  v4 = *(unsigned __int8 *)(a1 + 705);
  v5 = a3 != 0;
  if ( ((v4 >> 1) & 1) != v5 )
  {
    LOBYTE(v5) = v4 & 0xFD | (a3 != 0 ? 2 : 0);
    v6 = *(_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 705) = v5;
    if ( v6 )
    {
      *(_BYTE *)(a1 + 704) |= 0x10u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      if ( (*(_BYTE *)(a1 + 705) & 2) != 0 )
      {
        LOBYTE(v5) = PostMessageW(
                       *(HWND *)(a1 + 344),
                       0x401u,
                       *(_DWORD *)(a1 + 672) - *(_DWORD *)(a1 + 664),
                       *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668));
      }
      else
      {
        SendMessageW(*(HWND *)(a1 + 352), 0x460u, 1uLL, 0LL);
        LOBYTE(v5) = SendMessageW(*(HWND *)(a1 + 352), 0xB7u, 0LL, 0LL);
      }
      *(_BYTE *)(a1 + 704) &= ~0x10u;
    }
  }
  return v5;
}
