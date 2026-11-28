/*
 * XREFs of ?CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z @ 0x69ADA825
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570 (-GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBA70 (-Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 */

void *__fastcall CreateDriveProps(int a1, struct CMountPoint *a2)
{
  void *DriveProps; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  struct IShellItem *v8[5]; // [esp+10h] [ebp-14h] BYREF

  *(_DWORD *)a2 = 0;
  v8[0] = 0;
  v8[4] = 0;
  DriveProps = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, struct IShellItem **))(*(_DWORD *)a1 + 32))(
                         *(_DWORD *)(*(_DWORD *)a1 + 32),
                         a1,
                         0,
                         v8);
  if ( (int)DriveProps >= 0 && (DriveProps = (void *)CreateDriveProps(v8[0], a2), (int)DriveProps >= 0) )
    DriveProps = 0;
  else
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp", DriveProps, v5, v6, v7);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return DriveProps;
}
