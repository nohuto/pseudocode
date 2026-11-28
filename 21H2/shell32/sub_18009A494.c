/*
 * XREFs of sub_18009A494 @ 0x18009A494
 * Callers:
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_18009A494(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  HWND v5; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v5 = (HWND)SHCORE_188(sub_180043980, 0LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 32) = v5;
    if ( v5 )
      ChangeWindowMessageFilterEx(v5, 0x410u, 1u, 0LL);
    if ( !*(_QWORD *)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = sub_1800C51B0(32LL);
  }
  if ( *(_QWORD *)(a1 + 32)
    && *(_QWORD *)(a1 + 8)
    && (v3 = (HWND)sub_18009A584(2LL), (*(_QWORD *)(a1 + 24) = v3) != 0LL) )
  {
    GetWindowThreadProcessId(v3, (LPDWORD)(a1 + 16));
    *(_DWORD *)(a1 + 40) = GetCurrentThreadId();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
