/*
 * XREFs of sub_1803EEE60 @ 0x1803EEE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EEE60(__int64 a1)
{
  HWND Focus; // rax
  HWND v3; // rcx
  unsigned int v4; // ebx

  Focus = GetFocus();
  v3 = *(HWND *)(a1 + 96);
  v4 = 0;
  if ( !v3 || Focus != v3 && !IsChild(v3, Focus) )
    return 1;
  return v4;
}
