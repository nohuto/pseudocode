/*
 * XREFs of sub_1800775B8 @ 0x1800775B8
 * Callers:
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_18028F5B4 @ 0x18028F5B4 (sub_18028F5B4.c)
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 *     sub_180312204 @ 0x180312204 (sub_180312204.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800775B8(HICON *a1, HICON a2)
{
  HICON v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
