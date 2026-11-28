/*
 * XREFs of sub_18024C6B8 @ 0x18024C6B8
 * Callers:
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18024C6B8(BSTR bstrString)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  SysFreeString(bstrString);
  SetLastError(LastError);
}
