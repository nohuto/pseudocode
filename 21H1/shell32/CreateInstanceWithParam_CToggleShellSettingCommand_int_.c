/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x69B17FA8
 * Callers:
 *     _CShowFileExtensionsCommand_CreateInstance@12 @ 0x69B19EA0 (_CShowFileExtensionsCommand_CreateInstance@12.c)
 *     _CShowHiddenFilesCommand_CreateInstance@12 @ 0x69B19ED0 (_CShowHiddenFilesCommand_CreateInstance@12.c)
 *     _CShowSelectionCheckboxesCommand_CreateInstance@12 @ 0x69B19F00 (_CShowSelectionCheckboxesCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CToggleShellSettingCommand@@QAE@K@Z @ 0x69B18398 (--0CToggleShellSettingCommand@@QAE@K@Z.c)
 */

int __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(unsigned int *a1, int a2, _DWORD *a3)
{
  CToggleShellSettingCommand *v4; // eax
  CToggleShellSettingCommand *v5; // edi
  int v6; // ebx

  *a3 = 0;
  v4 = (CToggleShellSettingCommand *)operator new(0x40u);
  if ( v4 )
    v5 = CToggleShellSettingCommand::CToggleShellSettingCommand(v4, *a1);
  else
    v5 = 0;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, CToggleShellSettingCommand *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
    v6 = (**(int (__thiscall ***)(_DWORD, CToggleShellSettingCommand *, int, _DWORD *))v5)(**(_DWORD **)v5, v5, a2, a3);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, CToggleShellSettingCommand *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  return v6;
}
