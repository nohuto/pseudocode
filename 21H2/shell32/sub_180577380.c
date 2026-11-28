/*
 * XREFs of sub_180577380 @ 0x180577380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180577B38 @ 0x180577B38 (sub_180577B38.c)
 */

LRESULT __fastcall sub_180577380(int a1, WPARAM a2, LPARAM a3)
{
  int v6; // edi
  LONG v7; // eax
  LONG v8; // ecx
  char *v9; // rax
  __int64 v10; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 2 )
    return CallNextHookEx(qword_180707710, a1, a2, a3);
  v6 = 0;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0x100:
      if ( (unsigned int)sub_180577B38(&qword_180707710, *(_QWORD *)(a3 + 16)) )
        return CallNextHookEx(qword_180707710, a1, a2, a3);
LABEL_13:
      LOBYTE(v6) = *(_QWORD *)(a3 + 16) == 27LL;
      dword_180707740 = dword_180707740 & 0xFFFFFFFE | v6;
      return CallNextHookEx(qword_180707710, a1, a2, a3);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v10 = *(_QWORD *)(a3 + 24);
      dword_180707744 = *(__int16 *)(a3 + 18);
      qword_180707748 = v10;
      break;
    case 0x200:
      v7 = *(__int16 *)(a3 + 24);
      v8 = *(__int16 *)(a3 + 26);
      Point.x = v7;
      Point.y = v8;
      if ( qword_180707750 != __PAIR64__(v8, v7) )
      {
        qword_180707750 = (__int64)Point;
        v9 = (char *)sub_18004E270();
        GetCursorPos((LPPOINT)(v9 + 524));
        ScreenToClient(qword_180707718, &Point);
        SendMessageW(
          qword_180707718,
          *(_DWORD *)(a3 + 8),
          *(_QWORD *)(a3 + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_180707740 &= ~1u;
      break;
  }
  return CallNextHookEx(qword_180707710, a1, a2, a3);
}
