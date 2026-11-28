/*
 * XREFs of sub_180535D70 @ 0x180535D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180536D34 @ 0x180536D34 (sub_180536D34.c)
 */

__int64 __fastcall sub_180535D70(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  int v4; // ebx

  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
    return 2147942487LL;
  v3 = *(unsigned __int16 *)(a2 + 16);
  if ( !*(_WORD *)(a2 + 16) || v3 > *(_DWORD *)(a1 + 836) )
    return 2147942487LL;
  v4 = *(_DWORD *)(a1 + 4LL * (v3 - 1) + 36);
  sub_180536D34(a1, *(_QWORD *)(a1 + 16), 1LL);
  SendMessageW(*(HWND *)(a1 + 24), 0x111u, (unsigned __int16)v4, 0LL);
  sub_180536D34(a1, *(_QWORD *)(a1 + 16), 0LL);
  return 0LL;
}
