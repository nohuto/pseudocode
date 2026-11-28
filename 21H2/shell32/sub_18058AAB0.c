/*
 * XREFs of sub_18058AAB0 @ 0x18058AAB0
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 */

void __fastcall sub_18058AAB0(__int64 a1, __int64 a2)
{
  int **v2; // rax
  int *v4; // rax
  int v5; // eax
  const ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rbx
  UINT v8; // r9d
  HWND v9; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(int ***)(a2 + 16);
  if ( v2 && (v4 = *v2) != 0LL )
    v5 = *v4;
  else
    v5 = 0;
  if ( !v5 )
  {
    v6 = (const ITEMIDLIST *)SHELL32_20(*(unsigned __int16 **)(a2 + 8));
    v7 = (ITEMIDLIST *)v6;
    if ( v6 )
    {
      v8 = *(_DWORD *)(a1 + 60);
      v9 = *(HWND *)(a1 + 24);
      pshcne.fRecursive = 0;
      pshcne.pidl = v6;
      *(_DWORD *)(a1 + 64) = SHChangeNotifyRegister(v9, 32771, 1023, v8, 1, &pshcne);
      CoTaskMemFree(v7);
    }
  }
}
