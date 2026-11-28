/*
 * XREFs of sub_180101AB4 @ 0x180101AB4
 * Callers:
 *     sub_1801017F8 @ 0x1801017F8 (sub_1801017F8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180101AB4(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
