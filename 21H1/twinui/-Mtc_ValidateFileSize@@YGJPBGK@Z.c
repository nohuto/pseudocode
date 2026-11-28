/*
 * XREFs of ?Mtc_ValidateFileSize@@YGJPBGK@Z @ 0x103CC084
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB (-Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __thiscall Mtc_ValidateFileSize(const WCHAR *this)
{
  HANDLE FileW; // edi
  signed int LastError; // eax
  signed int v3; // esi
  bool v4; // sf
  signed int v5; // eax
  bool v6; // sf
  LARGE_INTEGER FileSize; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  FileW = CreateFileW(this, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v4 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_6;
    v3 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v3 = 0;
  }
  v4 = v3 < 0;
LABEL_6:
  if ( !v4 )
  {
    FileSize.QuadPart = 0LL;
    if ( !GetFileSizeEx(FileW, &FileSize) )
    {
      v5 = GetLastError();
      v3 = v5;
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        v3 = (unsigned __int16)v5 | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
      goto LABEL_17;
    }
    v3 = 0;
    if ( FileSize.HighPart >= 0 )
    {
      if ( FileSize.QuadPart > 0x100000 )
      {
        v3 = -2147024673;
        goto LABEL_17;
      }
      if ( FileSize.LowPart )
        goto LABEL_21;
    }
    v3 = -2147020590;
  }
LABEL_17:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      10,
      (int)WPP_2ab375ff89cc3a2b4f1ed96668ca9564_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  }
LABEL_21:
  v9 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(FileW) )
    CloseHandle(FileW);
  return v3;
}
