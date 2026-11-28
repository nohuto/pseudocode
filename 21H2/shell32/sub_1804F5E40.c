/*
 * XREFs of sub_1804F5E40 @ 0x1804F5E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F5E40(__int64 a1)
{
  unsigned int v2; // ecx
  _BYTE *v3; // rax

  v2 = 1;
  v3 = *(_BYTE **)(a1 + 1016);
  if ( v3 && (*v3 & 0x1F) != 0 )
  {
    KillTimer(*(HWND *)(a1 - 24), 3uLL);
    PostMessageW(*(HWND *)(a1 - 24), 0x113u, 3uLL, 0LL);
    return 0;
  }
  return v2;
}
