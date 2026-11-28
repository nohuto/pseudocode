/*
 * XREFs of ?_StateTaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z @ 0x69A6C36A
 * Callers:
 *     ?s_StateTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C750 (-s_StateTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?ConfigureProgressDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@E@Z @ 0x69A68187 (-ConfigureProgressDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@E@Z.c)
 */

int __userpurge CCheckDiskDialog::_StateTaskDialogCallback@<eax>(
        CCheckDiskDialog *this@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<esi>,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8)
{
  int v10; // edx
  char v11; // cl
  unsigned __int8 v12; // al
  HWND v13; // [esp-18h] [ebp-1Ch]
  WPARAM v14; // [esp-10h] [ebp-14h]

  if ( a5 != 2 )
  {
    if ( a5 == 7 )
      *((_DWORD *)this + 2) = a4;
    return 0;
  }
  if ( a6 == 2 || a6 == 8 )
    return 0;
  *((_DWORD *)this + 11) = 0;
  v10 = 0;
  v11 = 0;
  switch ( a6 )
  {
    case 0x3E8u:
      v10 = 536903680;
      *((_DWORD *)this + 11) = 1;
      *((_DWORD *)this + 21) = 26226;
      break;
    case 0x3E9u:
      *((_DWORD *)this + 14) = 0;
      v10 = 0x4000;
      v11 = 1;
      *((_DWORD *)this + 21) = 26227;
      goto LABEL_14;
    case 0x3EAu:
      v11 = 1;
      *((_DWORD *)this + 21) = 26214;
      break;
    default:
      goto LABEL_14;
  }
  *((_DWORD *)this + 14) = 3;
LABEL_14:
  *((_BYTE *)this + 36) = v11;
  *((_DWORD *)this + 10) = v10;
  if ( !v11 || (v12 = 0, !*((_DWORD *)this + 14)) )
    v12 = 1;
  CCheckDiskDialog::ConfigureProgressDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 96), v12);
  HIDWORD(v14) = (char *)this + 96;
  LODWORD(v14) = 0;
  v13 = (HWND)*((_DWORD *)this + 2);
  *((_DWORD *)this + 29) = *((_DWORD *)this + 23);
  SendMessageW(v13, 0x465u, v14, __SPAIR64__(a2, a3));
  return 1;
}
