/*
 * XREFs of sub_18023B22C @ 0x18023B22C
 * Callers:
 *     sub_18012241C @ 0x18012241C (sub_18012241C.c)
 *     sub_180463BCC @ 0x180463BCC (sub_180463BCC.c)
 *     sub_18046681C @ 0x18046681C (sub_18046681C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18023B22C(void **a1, void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
