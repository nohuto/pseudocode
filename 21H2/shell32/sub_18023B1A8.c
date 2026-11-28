/*
 * XREFs of sub_18023B1A8 @ 0x18023B1A8
 * Callers:
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18023B1A8(HANDLE hObject)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CloseHandle(hObject);
  SetLastError(LastError);
}
