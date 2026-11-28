/*
 * XREFs of _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C
 * Callers:
 *     ?TaskDialog_Logoff@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FA71 (-TaskDialog_Logoff@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     ?TaskDialog_Restart@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FB18 (-TaskDialog_Restart@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FBB8 (-TaskDialog_Shutdown@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AAEJPAH@Z @ 0x69A6C065 (-_OnInUseQueryUser@CCheckDiskDialog@@AAEJPAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AAEJPAH@Z @ 0x69A6C151 (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AAEJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 */

unsigned int __fastcall SHFusionTaskDialogIndirect(int a1, int a2, int a3, int a4)
{
  signed int LastError; // eax
  unsigned int v6; // esi
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  ULONG_PTR v11; // [esp-4h] [ebp-18h]
  ULONG_PTR ulCookie; // [esp+Ch] [ebp-8h] BYREF

  if ( SHActivateContext(&ulCookie) )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
LABEL_5:
    _GetProcFromComCtl32((HMODULE *)&ulCookie + 1, "TaskDialogIndirect");
    if ( HIDWORD(ulCookie) )
      goto LABEL_9;
    v8 = GetLastError();
    v6 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v6 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
LABEL_9:
      v6 = ((int (__thiscall *)(_DWORD, int, int, int, _DWORD))HIDWORD(ulCookie))(HIDWORD(ulCookie), a1, a2, a3, 0);
    if ( (_DWORD)ulCookie )
    {
      LODWORD(v11) = ulCookie;
      DeactivateActCtx(0, v11);
    }
  }
  return v6;
}
