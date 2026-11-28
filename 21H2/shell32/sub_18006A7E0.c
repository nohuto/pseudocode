/*
 * XREFs of sub_18006A7E0 @ 0x18006A7E0
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_180219E58 @ 0x180219E58 (sub_180219E58.c)
 */

void __fastcall sub_18006A7E0(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *(_DWORD *)(a1 + 800) &= ~0x2000u;
  if ( (*(_BYTE *)(a1 + 884) & 2) != 0 )
  {
    sub_180219E58();
    sub_180035558((__int64 *)(a1 + 1048));
    sub_180035558((__int64 *)(a1 + 1056));
  }
  if ( *(_QWORD *)(a1 + 976) )
  {
    v2 = *(_DWORD *)(a1 + 800);
    v3 = *(_DWORD *)(a1 + 884);
    if ( (v2 & 0x10000) != 0 )
    {
      *(_DWORD *)(a1 + 888) |= v3;
      v3 = *(_DWORD *)(a1 + 888);
    }
    else
    {
      *(_DWORD *)(a1 + 888) = v3;
      *(_DWORD *)(a1 + 800) = v2 | 0x10000;
    }
    if ( (v3 & 2) != 0 )
      sub_1800BE038(a1, L"SelectionChanged", 1LL);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *(_QWORD *)(a1 + 1000) <= v4 )
      SetTimer(*(HWND *)(a1 + 632), 2uLL, v4, 0LL);
    else
      sub_1800200E8(a1);
    *(_QWORD *)(a1 + 1000) = TickCount64;
  }
}
