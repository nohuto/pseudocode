/*
 * XREFs of sub_180111B40 @ 0x180111B40
 * Callers:
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     sub_18013DAD4 @ 0x18013DAD4 (sub_18013DAD4.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180111B40(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
