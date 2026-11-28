/*
 * XREFs of sub_180561CB0 @ 0x180561CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 */

HWND __fastcall sub_180561CB0(__int64 a1, HWND a2)
{
  HWND v2; // rbx
  HWND v4; // rax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 368) & 0x8000) == 0 )
  {
    v4 = sub_180076EC0(0, L"SysPager", 0LL, 0x46010000u, 0, 0, 0, 0, a2, 0LL, hInstance, 0LL);
    *(_QWORD *)(a1 + 232) = v4;
    if ( v4 )
      return v4;
  }
  return v2;
}
