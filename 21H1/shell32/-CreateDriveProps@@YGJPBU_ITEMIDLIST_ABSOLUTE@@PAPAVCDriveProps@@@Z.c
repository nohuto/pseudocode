/*
 * XREFs of ?CreateDriveProps@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAVCDriveProps@@@Z @ 0x69ADA896
 * Callers:
 *     _CDrives_AddPages@12 @ 0x69ADD170 (_CDrives_AddPages@12.c)
 * Callees:
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 */

int __fastcall CreateDriveProps(const ITEMIDLIST *a1, struct CMountPoint *a2)
{
  void *v3; // eax
  int DriveProps; // esi
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  *(_DWORD *)a2 = 0;
  ppv[4] = 0;
  ppv[0] = 0;
  v3 = (void *)SHCreateItemFromIDList(a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  DriveProps = (int)v3;
  if ( (int)v3 >= 0 )
    DriveProps = CreateDriveProps((struct IShellItem *)ppv[0], a2);
  else
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp", v3, v6, v7, v8);
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)ppv);
  return DriveProps;
}
