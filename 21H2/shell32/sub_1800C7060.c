/*
 * XREFs of sub_1800C7060 @ 0x1800C7060
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 */

__int64 __fastcall sub_1800C7060(__int64 a1, const WCHAR *a2, int *a3)
{
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // rdi
  WCHAR *v10; // rdi

  v6 = sub_1800C70F0();
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = 1;
    v8 = PathCommonPrefixW(*(LPCWSTR *)(a1 + 48), a2, 0LL);
    if ( (_DWORD)v8 == lstrlenW(*(LPCWSTR *)(a1 + 48)) )
    {
      if ( a2[v8] == 92 )
        LODWORD(v8) = v8 + 1;
      v6 = 0;
      v10 = (WCHAR *)&a2[(int)v8];
      if ( PathIsFileSpecW(v10) )
      {
        if ( (SHELL32_850(v10, L"desktop.ini") & 2) != 0 )
          v6 = 1;
        else
          v7 = 1;
      }
    }
    if ( a3 )
      *a3 = v7;
  }
  return (unsigned int)v6;
}
