/*
 * XREFs of sub_180351A50 @ 0x180351A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180351A50(__int64 a1, _DWORD *a2)
{
  int v3; // eax

  if ( *(_QWORD *)(a1 + 288) )
    v3 = SendMessageW(*(HWND *)(a1 + 288), 0xB8u, 0LL, 0LL);
  else
    v3 = *(_DWORD *)(a1 + 32);
  *a2 = v3;
  return 0LL;
}
