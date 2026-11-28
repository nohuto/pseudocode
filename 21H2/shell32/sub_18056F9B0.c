/*
 * XREFs of sub_18056F9B0 @ 0x18056F9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056E1B0 @ 0x18056E1B0 (sub_18056E1B0.c)
 *     sub_18056FC40 @ 0x18056FC40 (sub_18056FC40.c)
 */

int __fastcall sub_18056F9B0(__int64 a1, HWND a2)
{
  int v4; // ebp
  HWND v5; // rcx
  HWND v6; // rbx
  int result; // eax
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF

  v4 = 5;
  if ( a2 )
  {
    v5 = *(HWND *)(a1 - 136);
    if ( v5 )
      SendMessageW(v5, 0x43Bu, 0LL, *(unsigned __int16 *)(a1 - 32) | (*(unsigned __int16 *)(a1 - 28) << 16));
    else
      sub_18056E1B0(a1, a2);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_18067D450);
    ((void (__fastcall *)(__int64, _QWORD, __m128i *, _QWORD))sub_18056FC40)(a1, 0LL, &si128, 0LL);
    v4 = 0;
  }
  v6 = *(HWND *)(a1 - 144);
  if ( !v6 )
    v6 = *(HWND *)(a1 - 136);
  result = IsWindow(v6);
  if ( result )
  {
    if ( !v4 )
      ShowWindow(v6, 0);
    SetParent(v6, a2);
    result = SendMessageW(v6, 0x425u, (WPARAM)a2, 0LL);
    if ( v4 == 5 )
      return ShowWindow(v6, 5);
  }
  return result;
}
