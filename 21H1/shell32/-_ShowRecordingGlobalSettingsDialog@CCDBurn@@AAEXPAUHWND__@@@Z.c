/*
 * XREFs of ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A337BD
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

void __thiscall CCDBurn::_ShowRecordingGlobalSettingsDialog(CCDBurn *this, HWND a2)
{
  const struct _GUID *v2; // [esp+0h] [ebp-28h]
  void **v3; // [esp+4h] [ebp-24h]
  int v4; // [esp+10h] [ebp-18h] BYREF
  struct _GUID v5; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  if ( CCDBurn::_GetDriveIndexForVolumeName((_WORD *)this + 34, &v4) >= 0 )
  {
    v5.Data1 = 0;
    v6 = 0;
    if ( CoCreateInstanceAsAdmin(
           &CLSID_CDBurnGlobalSettingsDialog,
           (va_list)a2,
           &_GUID_1deecab6_1cff_4923_9a53_bc2c5d199544,
           &v5,
           v2,
           v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, unsigned int, HWND, int))(*(_DWORD *)v5.Data1 + 12))(
        *(_DWORD *)(*(_DWORD *)v5.Data1 + 12),
        v5.Data1,
        a2,
        v4);
    v6 = 1;
    if ( v5.Data1 )
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v5.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v5.Data1 + 8),
        v5.Data1);
  }
}
