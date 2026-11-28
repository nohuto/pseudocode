/*
 * XREFs of ?DUIFramework_DisplayHelpDialog@@YGJPBG0@Z @ 0x69CF29E4
 * Callers:
 *     ?OnHelp@CConflictResolutionDlg@@MAEJXZ @ 0x69BF88F0 (-OnHelp@CConflictResolutionDlg@@MAEJXZ.c)
 *     ?s_HelpNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z @ 0x69BFA250 (-s_HelpNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?FireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A3E4A1 (-FireHelpEntryDataPoint@@YGXPBG@Z.c)
 */

HRESULT __usercall DUIFramework_DisplayHelpDialog@<eax>(int a1@<ebx>)
{
  HCURSOR CursorW; // eax
  HRESULT v2; // edi
  char *v3; // eax
  char *v4; // ebx
  SIZE_T v6; // [esp-8h] [ebp-18h]
  unsigned int v7; // [esp-4h] [ebp-14h]
  unsigned int v8; // [esp-4h] [ebp-14h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-10h]
  HCURSOR hCursor; // [esp+8h] [ebp-8h]
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  v2 = CoCreateInstance(
         &_GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
         0,
         1u,
         &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
         &ppv);
  if ( v2 >= 0 )
  {
    HIDWORD(v6) = a1;
    LODWORD(v6) = 116;
    v3 = (char *)LocalAlloc(0, v6);
    v4 = v3;
    if ( v3 )
    {
      v2 = StringCchCopyW(58, v3, L"mshelp://windows/?id=", v7, v9);
      if ( v2 >= 0 )
      {
        v2 = StringCchCatW(58, v4, L"383fa3e7-231f-479e-a00c-6991068ca97f", v8, v10);
        if ( v2 >= 0 )
          v2 = (*(int (__thiscall **)(_DWORD, LPVOID, char *))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 v4);
      }
      LocalFree(v4);
    }
    else
    {
      v2 = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  SetCursor(hCursor);
  return v2;
}
