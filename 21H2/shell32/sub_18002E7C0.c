/*
 * XREFs of sub_18002E7C0 @ 0x18002E7C0
 * Callers:
 *     sub_18002D854 @ 0x18002D854 (sub_18002D854.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18002E7C0(__int64 a1, LPVOID *a2)
{
  HLOCAL result; // rax

  if ( a2 )
  {
    CoTaskMemFree(a2[2]);
    DeleteObject(a2[3]);
    return LocalFree(a2);
  }
  return result;
}
