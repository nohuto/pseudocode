/*
 * XREFs of sub_18056A0B4 @ 0x18056A0B4
 * Callers:
 *     sub_18055E170 @ 0x18055E170 (sub_18055E170.c)
 * Callees:
 *     sub_18056CC30 @ 0x18056CC30 (sub_18056CC30.c)
 */

__int64 __fastcall sub_18056A0B4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // eax

  result = *(_QWORD *)(a1 + 40);
  v3 = *(unsigned int *)(result + 144);
  if ( (_DWORD)v3 != -1 )
  {
    sub_18056CC30(a1, v3, 0LL);
    v4 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, *(int *)(*(_QWORD *)(a1 + 40) + 144LL), 0LL);
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(a1 + 16),
      -4,
      (v4 + 1) | ((*(_DWORD *)(a1 + 48) & 0x10000000) != 0 ? 0x80000000 : 0));
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) &= ~0x10u;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) &= ~0x800u;
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(result + 144) = -1;
  }
  return result;
}
