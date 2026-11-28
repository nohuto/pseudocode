/*
 * XREFs of sub_1801F8454 @ 0x1801F8454
 * Callers:
 *     sub_1801FC950 @ 0x1801FC950 (sub_1801FC950.c)
 * Callees:
 *     sub_1801FA578 @ 0x1801FA578 (sub_1801FA578.c)
 */

__int64 __fastcall sub_1801F8454(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) != -208 )
    {
      result = 0LL;
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return result;
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
    }
  }
  else
  {
    result = 0LL;
    if ( a3 != 272 )
      return result;
    sub_1801FA578(a1, a2, 0LL);
  }
  return 1LL;
}
