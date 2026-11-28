/*
 * XREFs of ?GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69B946EC
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z @ 0x69B94535 (-GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __fastcall GetImageFileInfo(const WCHAR *a1, _BY_HANDLE_FILE_INFORMATION *a2)
{
  signed int v3; // esi
  HANDLE FileW; // edi
  signed int LastError; // eax
  bool v6; // sf
  signed int v7; // eax
  bool v8; // sf

  v3 = 0;
  FileW = CreateFileW(a1, 0x80u, 3u, 0, 3u, 0x2000080u, 0);
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_5;
    v3 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v3 < 0;
LABEL_5:
  if ( !v6 )
  {
    if ( GetFileInformationByHandle(FileW, a2) )
    {
      v3 = 0;
    }
    else
    {
      v7 = GetLastError();
      v3 = v7;
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v3 = (unsigned __int16)v7 | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v3 = -2147467259;
    }
  }
  if ( !CAutoHandle_Policy<void *>::IsEmpty(FileW) )
    CloseHandle(FileW);
  return v3;
}
