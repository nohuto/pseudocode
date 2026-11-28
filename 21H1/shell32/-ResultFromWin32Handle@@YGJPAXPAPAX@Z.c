/*
 * XREFs of ?ResultFromWin32Handle@@YGJPAXPAPAX@Z @ 0x69AA911B
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97 (-GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ResultFromWin32Handle(int a1, _DWORD *a2)
{
  int result; // eax

  *a2 = a1;
  if ( a1 != -1 )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
