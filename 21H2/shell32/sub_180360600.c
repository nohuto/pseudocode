/*
 * XREFs of sub_180360600 @ 0x180360600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F595C @ 0x1800F595C (sub_1800F595C.c)
 */

HRESULT __fastcall sub_180360600(__int64 a1, void *a2, const WCHAR *a3)
{
  HRESULT result; // eax

  result = sub_1800F595C(a1, a2);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      LocalFree(*(HLOCAL *)(a1 + 32));
      return SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    }
  }
  return result;
}
