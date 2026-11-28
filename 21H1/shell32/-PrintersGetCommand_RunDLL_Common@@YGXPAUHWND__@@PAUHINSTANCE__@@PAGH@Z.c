/*
 * XREFs of ?PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D75
 * Callers:
 *     ?PrintersGetCommand_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z @ 0x69A35CE0 (-PrintersGetCommand_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z.c)
 *     ?PrintersGetCommand_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D60 (-PrintersGetCommand_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 * Callees:
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 */

void __userpurge PrintersGetCommand_RunDLL_Common(
        HWND a1@<ecx>,
        const WCHAR *pszStart,
        HINSTANCE a3,
        unsigned __int16 *a4,
        int a5)
{
  PWSTR v5; // esi
  const WCHAR *v6; // edi
  PWSTR v7; // esi
  const WCHAR *v8; // ebx
  int v9; // edi
  PWSTR v10; // esi
  const WCHAR *v11; // esi
  const WCHAR *v12; // eax
  int uAction; // [esp+8h] [ebp-8h]
  int v15; // [esp+Ch] [ebp-4h]

  v5 = StrChrW(pszStart, 0x2Cu);
  if ( v5 )
  {
    *v5 = 0;
    v6 = v5 + 1;
    uAction = StrToIntW(pszStart);
    v7 = StrChrW(v5 + 1, 0x2Cu);
    if ( v7 )
    {
      *v7 = 0;
      v8 = v7 + 1;
      v9 = StrToIntW(v6);
      v10 = StrChrW(v7 + 1, 0x2Cu);
      if ( v10 )
      {
        *v10 = 0;
        v11 = v10 + 1;
        v15 = StrToIntW(v8);
        if ( lstrlenW(v11) == v9 + (v15 != 0) * (v15 + 1) )
        {
          v12 = 0;
          v11[v9] = 0;
          if ( v15 )
            v12 = &v11[v9 + 1];
          SHInvokePrinterCommandW(a1, uAction, v11, v12, 1);
        }
      }
    }
  }
}
