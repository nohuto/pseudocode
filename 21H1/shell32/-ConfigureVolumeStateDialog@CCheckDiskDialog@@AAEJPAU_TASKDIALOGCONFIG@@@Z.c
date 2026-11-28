/*
 * XREFs of ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z @ 0x69A6836C
 * Callers:
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?LoadFMIFS@@YGJPAUFMIFS@@@Z @ 0x69A69FD8 (-LoadFMIFS@@YGJPAUFMIFS@@@Z.c)
 */

int __thiscall CCheckDiskDialog::ConfigureVolumeStateDialog(CCheckDiskDialog *this, struct _TASKDIALOGCONFIG *a2)
{
  int v2; // ebx
  signed int FMIFS; // edi
  CCheckDiskDialog *v4; // eax
  unsigned int v5; // ecx
  signed int LastError; // eax
  bool v7; // sf
  const wchar_t *v8; // ecx
  WCHAR *v9; // eax
  bool v10; // cf
  WCHAR v11; // dx
  CCheckDiskDialog *v12; // ebx
  bool v13; // zf
  const TASKDIALOG_BUTTON *v14; // eax
  size_t v16; // [esp-4h] [ebp-4C8h]
  struct FMIFS *v17; // [esp+0h] [ebp-4C4h]
  _DWORD v18[8]; // [esp+10h] [ebp-4B4h] BYREF
  CCheckDiskDialog *v19; // [esp+30h] [ebp-494h]
  unsigned int v20; // [esp+34h] [ebp-490h] BYREF
  int v21; // [esp+38h] [ebp-48Ch]
  int v22; // [esp+3Ch] [ebp-488h]
  WCHAR VolumeNameBuffer[260]; // [esp+40h] [ebp-484h] BYREF
  WCHAR FileSystemNameBuffer[260]; // [esp+248h] [ebp-27Ch] BYREF
  WCHAR szVolumeName[54]; // [esp+450h] [ebp-74h] BYREF

  v2 = 0;
  LODWORD(v16) = 92;
  v19 = this;
  memset(&a2->hwndParent, 0, v16);
  a2->cbSize = 96;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  GetVolumeInformationW(*((LPCWSTR *)v19 + 4), VolumeNameBuffer, 0x104u, 0, 0, 0, FileSystemNameBuffer, 0x104u);
  memset(v18, 0, sizeof(v18));
  FMIFS = LoadFMIFS(v17);
  if ( FMIFS >= 0 )
  {
    v4 = v19;
    a2->hInstance = g_hinst;
    a2->dwFlags = 24;
    a2->dwCommonButtons = 8;
    a2->cRadioButtons = 0;
    a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_StateTaskDialogCallback;
    LODWORD(a2->lpCallbackData) = v4;
    if ( !GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)v4 + 4), szVolumeName, 0x32u) )
      goto LABEL_7;
    v5 = 2 * wcslen(szVolumeName) - 2;
    if ( v5 >= 0x64 )
      __report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v5) = 0;
    if ( !((unsigned __int8 (__thiscall *)(_DWORD, WCHAR *, unsigned int *, _DWORD))v18[6])(
            v18[6],
            szVolumeName,
            &v20,
            0) )
    {
LABEL_7:
      LastError = GetLastError();
      FMIFS = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        FMIFS = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
    if ( FMIFS < 0 )
      return FMIFS;
    if ( !__o__wcsicmp(FileSystemNameBuffer, L"ReFS") )
    {
      a2->dwFlags = 8;
      a2->dwCommonButtons = 32;
      FMIFS = 1;
      a2->pszMainInstruction = (PCWSTR)28883;
      a2->pszContent = (PCWSTR)28884;
      return FMIFS;
    }
    if ( (v21 & 1) != 0 )
    {
      a2->pButtons = (const TASKDIALOG_BUTTON *)dword_6987CCEC;
      a2->cButtons = 1;
      a2->pszMainInstruction = (PCWSTR)28852;
      a2->pszContent = (PCWSTR)28853;
LABEL_35:
      a2->nDefaultButton = 1002;
      return FMIFS;
    }
    if ( (v21 & 2) != 0 )
    {
      a2->nDefaultButton = 1001;
      a2->pButtons = (const TASKDIALOG_BUTTON *)dword_6987CCE4;
      a2->cButtons = 1;
      a2->pszMainInstruction = (PCWSTR)28852;
      a2->pszContent = (PCWSTR)28853;
      return FMIFS;
    }
    v8 = L"NTFS";
    v9 = FileSystemNameBuffer;
    while ( 1 )
    {
      v10 = *v9 < *v8;
      if ( *v9 != *v8 )
        break;
      if ( !*v9 )
        goto LABEL_24;
      v11 = v9[1];
      v10 = v11 < v8[1];
      if ( v11 != v8[1] )
        break;
      v9 += 2;
      v8 += 2;
      if ( !v11 )
        goto LABEL_24;
    }
    v2 = v10 ? -1 : 1;
LABEL_24:
    if ( v2 || (v12 = v19, GetDriveTypeW(*((LPCWSTR *)v19 + 4)) == 2) )
    {
      a2->pButtons = (const TASKDIALOG_BUTTON *)dword_6987CCCC;
      a2->pszMainInstruction = (PCWSTR)28849;
      a2->cButtons = 1;
      FMIFS = 1;
      a2->pszContent = (PCWSTR)28850;
      goto LABEL_35;
    }
    v13 = (v21 & 4) == 0;
    a2->nDefaultButton = 1000;
    if ( v13 )
    {
      a2->pszMainInstruction = (PCWSTR)28849;
      a2->pszContent = (PCWSTR)28850;
      if ( *((_DWORD *)v12 + 22) != 10 && *((_DWORD *)v12 + 22) != 11 )
      {
        a2->cButtons = 1;
        FMIFS = 1;
        v14 = (const TASKDIALOG_BUTTON *)dword_6987CCF4;
LABEL_33:
        a2->pButtons = v14;
        return FMIFS;
      }
      v14 = (const TASKDIALOG_BUTTON *)dword_6987CCD4;
    }
    else
    {
      a2->pszMainInstruction = (PCWSTR)28848;
      v14 = (const TASKDIALOG_BUTTON *)dword_6987CCFC;
      a2->pszContent = (PCWSTR)28851;
    }
    a2->cButtons = 2;
    goto LABEL_33;
  }
  return FMIFS;
}
