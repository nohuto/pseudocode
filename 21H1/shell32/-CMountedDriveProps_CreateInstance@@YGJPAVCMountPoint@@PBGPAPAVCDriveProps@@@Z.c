/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA2C2
 * Callers:
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x69AD9BC7 (--1-$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?Init@CFileSystemDriveProps@@QAEJPBG@Z @ 0x69ADB957 (-Init@CFileSystemDriveProps@@QAEJPBG@Z.c)
 */

int __userpurge CMountedDriveProps_CreateInstance@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct CMountPoint *a3,
        const unsigned __int16 *a4,
        struct CDriveProps **a5)
{
  CDriveProps *v6; // eax
  CDriveProps *v7; // esi
  int v8; // edi
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  CDriveProps *v14; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  v6 = (CDriveProps *)operator new(0x14u);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 1) = 0;
    *((_DWORD *)v6 + 2) = 1;
    *(_DWORD *)v6 = &CFileSystemDriveProps::`vftable';
    *((_DWORD *)v6 + 3) = a2;
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
    *((_DWORD *)v6 + 4) = 0;
    *(_DWORD *)v6 = &CMountedDriveProps::`vftable';
  }
  else
  {
    v7 = 0;
  }
  v14 = v7;
  if ( v7 )
  {
    v8 = CFileSystemDriveProps::Init(v7, a1);
    if ( v8 >= 0 )
    {
      v14 = 0;
      v8 = 0;
      *(_DWORD *)a3 = v7;
      goto LABEL_11;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp", (void *)v8, v10, v11, v12);
LABEL_11:
  wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(&v14);
  return v8;
}
