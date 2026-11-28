/*
 * XREFs of ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD
 * Callers:
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x69AD9BC7 (--1-$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA366 (-CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 *     ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570 (-GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBA70 (-Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Release@CDrvSizeThreadData@@QAEJXZ @ 0x69ADBC26 (-Release@CDrvSizeThreadData@@QAEJXZ.c)
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall CDriveProps::Release(CDriveProps *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__thiscall **)(CDriveProps *, int))(*(_DWORD *)this + 28))(this, 1);
  return v1;
}
