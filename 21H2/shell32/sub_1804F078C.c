/*
 * XREFs of sub_1804F078C @ 0x1804F078C
 * Callers:
 *     sub_1804F0910 @ 0x1804F0910 (sub_1804F0910.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_18054A5D8 @ 0x18054A5D8 (sub_18054A5D8.c)
 *     sub_18054A734 @ 0x18054A734 (sub_18054A734.c)
 */

HWND __fastcall sub_1804F078C(
        __int64 a1,
        HWND a2,
        int *a3,
        __int64 a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        __int64 a7,
        unsigned __int16 a8)
{
  __int64 v8; // rax
  unsigned __int32 v12; // edi

  v8 = *(_QWORD *)(a1 + 40);
  v12 = 0;
  if ( !v8 )
  {
    v8 = sub_18054A5D8();
    *(_QWORD *)(a1 + 40) = v8;
    if ( !v8 )
    {
      SetLastError(0xEu);
      return 0LL;
    }
  }
  sub_18054A734(v8, 0LL, 0LL);
  if ( !a8 )
    return 0LL;
  if ( a1 == -16 )
  {
    RaiseException(0xC0000005, 1u, 0, 0LL);
    __debugbreak();
    JUMPOUT(0x1804F0901LL);
  }
  *(_QWORD *)(a1 + 16) = a1;
  *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  EnterCriticalSection(&stru_180703250);
  *(_QWORD *)(a1 + 32) = qword_1807032A8;
  qword_1807032A8 = a1 + 16;
  LeaveCriticalSection(&stru_180703250);
  if ( (dwStyle & 0x40000000) != 0 )
    v12 = _InterlockedIncrement(&dword_1807032E0);
  return sub_180076EC0(
           dwExStyle,
           (LPCWSTR)a8,
           0LL,
           dwStyle,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)v12,
           qword_1807031F8,
           0LL);
}
