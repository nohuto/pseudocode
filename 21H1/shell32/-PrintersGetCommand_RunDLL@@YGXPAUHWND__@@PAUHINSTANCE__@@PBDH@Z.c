/*
 * XREFs of ?PrintersGetCommand_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z @ 0x69A35CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D75 (-PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 */

void __stdcall PrintersGetCommand_RunDLL(HWND a1, HINSTANCE a2, const char *lpMultiByteStr, int a4)
{
  HRESULT v4; // ebx
  int v5; // ecx
  int v6; // edi
  HINSTANCE v7; // ecx
  unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+4h] [ebp-8h]
  LPWSTR lpWideCharStr; // [esp+8h] [ebp-4h] BYREF

  v4 = OleInitialize(0);
  if ( lpMultiByteStr )
  {
    v6 = MultiByteToWideChar(0, 0, lpMultiByteStr, -1, 0, 0);
    if ( v6 > 0 && _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64, v6, &lpWideCharStr) >= 0 )
    {
      if ( MultiByteToWideChar(0, 0, lpMultiByteStr, -1, lpWideCharStr, v6) > 0 )
        PrintersGetCommand_RunDLL_Common((HWND)lpWideCharStr, v7, v8, v9);
      LocalFree(lpWideCharStr);
    }
  }
  if ( v4 >= 0 )
    OleUninitialize();
}
