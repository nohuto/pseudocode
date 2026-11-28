/*
 * XREFs of sub_18004C540 @ 0x18004C540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C540(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 40) || !IsWindow(*(HWND *)(a1 + 24)) )
    return 1;
  return v1;
}
