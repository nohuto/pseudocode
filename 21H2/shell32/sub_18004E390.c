/*
 * XREFs of sub_18004E390 @ 0x18004E390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 */

__int64 __fastcall sub_18004E390(__int64 a1, __int64 a2)
{
  HMENU v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  v4 = *(HMENU *)(a1 + 320);
  if ( v4 && (*(_BYTE *)(a1 + 48) & 1) == 0 )
    DestroyMenu(v4);
  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 320) = a2;
  v6 = *(_QWORD *)(v5 + 272);
  if ( v6 && *(_DWORD *)(v6 + 76) )
  {
    *(_DWORD *)(a1 + 344) |= 0x10u;
  }
  else
  {
    sub_18004E858(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) &= ~0x10u;
    IUnknown_SetSite(*(IUnknown **)(*(_QWORD *)(a1 + 40) + 312LL), 0LL);
    sub_180035558((__int64 *)(*(_QWORD *)(a1 + 40) + 312LL));
    if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
      sub_18004E45C(a1);
    RedrawWindow(*(HWND *)(a1 + 16), 0LL, 0LL, 0x101u);
  }
  return 0LL;
}
