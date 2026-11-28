/*
 * XREFs of ?SHAnimateWindowSize@@YGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x69CBEBAE
 * Callers:
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall SHAnimateWindowSize(HWND this, int a2, int a3, int a4, int a5, int a6, int cy)
{
  int v7; // edi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  if ( CoCreateInstance(&CLSID_AnimateWindowSize, 0, 3u, &_GUID_22e4c895_8ab9_40bb_b81a_001dd9b1f449, &ppv) < 0 )
    goto LABEL_4;
  v7 = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, int, int, int, int, int, _DWORD, int))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         this,
         a4,
         a5,
         a6,
         cy,
         300,
         0,
         32778);
  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( v7 < 0 )
  {
    v7 = 0;
LABEL_4:
    SetWindowPos(this, 0, 0, 0, a6, cy, 0x16u);
  }
  return v7;
}
