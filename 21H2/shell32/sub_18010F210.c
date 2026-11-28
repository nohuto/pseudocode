/*
 * XREFs of sub_18010F210 @ 0x18010F210
 * Callers:
 *     sub_18004C500 @ 0x18004C500 (sub_18004C500.c)
 *     sub_1800534F0 @ 0x1800534F0 (sub_1800534F0.c)
 *     sub_18005E880 @ 0x18005E880 (sub_18005E880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010F210(__int64 a1, int a2)
{
  unsigned int v4; // esi
  HCURSOR CursorW; // rax

  v4 = 1;
  if ( *(_BYTE *)(a1 + 88)
    || a2 != *(_DWORD *)(a1 + 40)
    && (EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_DWORD *)(a1 + 40) = a2,
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_BYTE *)(a1 + 88)) )
  {
    v4 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)(*(_DWORD *)(a1 + 40) != 0 ? 32650LL : 32514LL));
    SetCursor(CursorW);
  }
  return v4;
}
