/*
 * XREFs of sub_18028D2C0 @ 0x18028D2C0
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18028D2C0(__int64 a1, int a2)
{
  INT_PTR v3; // rdi

  v3 = a2;
  if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
  {
    if ( *(int *)(a1 + 60) >= 0 )
    {
      RevokeDragDrop(*(HWND *)(a1 + 16));
      if ( *(int *)(a1 + 60) >= 0 )
        OleUninitialize();
    }
    *(_DWORD *)(a1 + 64) |= 1u;
  }
  if ( (*(_BYTE *)(a1 + 56) & 0x20) == 0 )
  {
    dword_18070698C = 0;
    SetEvent(hEvent);
  }
  return EndDialog(*(HWND *)(a1 + 16), v3);
}
