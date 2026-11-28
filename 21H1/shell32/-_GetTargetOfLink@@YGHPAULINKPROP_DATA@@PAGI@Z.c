/*
 * XREFs of ?_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z @ 0x69C49FF5
 * Callers:
 *     ?_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A0C0 (-_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     __LinkCheckThreadProc@4 @ 0x69C4B390 (__LinkCheckThreadProc@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 */

DWORD __userpurge _GetTargetOfLink@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct LINKPROP_DATA *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  LPWSTR FilePart; // [esp+Ch] [ebp-418h] BYREF
  WCHAR FileName[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR String[260]; // [esp+218h] [ebp-20Ch] BYREF

  v6 = 0;
  *a1 = 0;
  GetDlgItemTextW(*(HWND *)(a2 + 8), 13058, String, 260);
  if ( PathSeperateArgs(String, 0, 0, 0) >= 0 && String[0] && SHExpandEnvironmentStringsW(String, FileName, 260) )
    return SearchPathW(0, FileName, L".EXE", 0x104u, a1, &FilePart);
  return v6;
}
