/*
 * XREFs of sub_18035B5F0 @ 0x18035B5F0
 * Callers:
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035B5F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // eax

  v2 = 0;
  if ( *(_WORD *)(a2 + 24) == 113 || *(_WORD *)(a2 + 24) == 32 )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 88), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    v2 = 1;
    if ( v4 != -1 )
      SendMessageW(*(HWND *)(a1 + 88), 0x10B7u, v4, 1LL);
  }
  return v2;
}
