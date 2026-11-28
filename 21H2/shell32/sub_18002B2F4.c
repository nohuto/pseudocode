/*
 * XREFs of sub_18002B2F4 @ 0x18002B2F4
 * Callers:
 *     sub_18002AF2C @ 0x18002AF2C (sub_18002AF2C.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18002B2F4(LPVOID *a1)
{
  HLOCAL result; // rax

  if ( a1 )
  {
    CoTaskMemFree(a1[2]);
    DeleteObject(a1[3]);
    return LocalFree(a1);
  }
  return result;
}
