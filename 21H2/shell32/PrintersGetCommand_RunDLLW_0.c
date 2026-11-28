/*
 * XREFs of PrintersGetCommand_RunDLLW_0 @ 0x1801FDA7C
 * Callers:
 *     PrintersGetCommand_RunDLLA @ 0x1801FD980 (PrintersGetCommand_RunDLLA.c)
 *     PrintersGetCommand_RunDLLW @ 0x1801FDA70 (PrintersGetCommand_RunDLLW.c)
 * Callees:
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 */

int __fastcall PrintersGetCommand_RunDLLW_0(HWND hwnd, __int64 a2, const WCHAR *a3)
{
  PWSTR v5; // rax
  const WCHAR *v6; // rdi
  PWSTR v7; // rbx
  int v8; // eax
  const WCHAR *v9; // rsi
  UINT v10; // r12d
  PWSTR v11; // rbx
  __int64 v12; // r14
  const WCHAR *v13; // rsi
  int v14; // ebp

  v5 = StrChrW_0(a3, 0x2Cu);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    *v5 = 0;
    v8 = StrToIntW(a3);
    v9 = v7 + 1;
    v10 = v8;
    v5 = StrChrW_0(v7 + 1, 0x2Cu);
    v11 = v5;
    if ( v5 )
    {
      *v5 = 0;
      v12 = (unsigned int)StrToIntW(v9);
      v5 = StrChrW_0(v11 + 1, 0x2Cu);
      if ( v5 )
      {
        *v5 = 0;
        v13 = v5 + 1;
        v14 = StrToIntW(v11 + 1);
        LODWORD(v5) = lstrlenW(v13);
        if ( (_DWORD)v5 == (_DWORD)v12 + (v14 != 0) * (v14 + 1) )
        {
          v13[v12] = 0;
          if ( v14 )
            v6 = &v13[v12 + 1];
          LODWORD(v5) = SHInvokePrinterCommandW(hwnd, v10, v13, v6, 1);
        }
      }
    }
  }
  return (int)v5;
}
