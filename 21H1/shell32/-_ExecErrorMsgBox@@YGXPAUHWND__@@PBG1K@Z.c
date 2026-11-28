/*
 * XREFs of ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D
 * Callers:
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 * Callees:
 *     _SHSysErrorMessageBox@24 @ 0x69A675E2 (_SHSysErrorMessageBox@24.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YGIPAUHWND__@@PBG@Z @ 0x69AD6311 (-ShowAdminInfoUrlIfConfigured@@YGIPAUHWND__@@PBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YG_NPAUHWND__@@KPBG@Z @ 0x69AD6388 (-ShowDiagnosticsDlgForNetError@@YG_NPAUHWND__@@KPBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YGJKKPBGPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@PAH@Z @ 0x69AD6487 (-ShowSecurityZoneDialog@@YGJKKPBGPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@PAH@Z.c)
 */

void __userpurge _ExecErrorMsgBox(
        HWND a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        DWORD dwMessageId,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  const WCHAR *v6; // ebx
  unsigned int v7; // eax
  HWND v8; // esi
  int v9; // ecx
  const unsigned __int16 *v10; // [esp-Ch] [ebp-24h]
  HWND v11; // [esp-8h] [ebp-20h]
  struct IUnknown *v12; // [esp-4h] [ebp-1Ch]
  struct ISecurityZoneChecker **v13; // [esp+0h] [ebp-18h]
  int *v14; // [esp+4h] [ebp-14h]
  const WCHAR *v15; // [esp+10h] [ebp-8h]

  v6 = (const WCHAR *)a1;
  if ( a3 )
  {
    a1 = a3;
    v15 = (const WCHAR *)a3;
  }
  else
  {
    v15 = (const WCHAR *)a1;
  }
  v7 = 0;
  if ( dwMessageId > 0x312 )
  {
    if ( dwMessageId > 0x485 )
    {
      switch ( dwMessageId )
      {
        case 0x4C7u:
          goto LABEL_69;
        case 0x4ECu:
          v7 = ShowAdminInfoUrlIfConfigured(a2, (int)a1);
          goto LABEL_69;
        case 0x8000000A:
          goto LABEL_69;
        case 0x80041002:
          LOWORD(v7) = 8466;
          break;
        case 0xFFFFFFFE:
          ShowSecurityZoneDialog((unsigned int)v6, (unsigned int)a2, v10, v11, v12, v13, v14);
          return;
        case 0xFFFFFFFF:
          LOWORD(v7) = 9729;
          if ( !a3 )
          {
            v9 = 9728;
            goto LABEL_33;
          }
          break;
        default:
          goto LABEL_30;
      }
    }
    else
    {
      switch ( dwMessageId )
      {
        case 0x485u:
          goto LABEL_69;
        case 0x47Eu:
          LOWORD(v7) = 8453;
          break;
        case 0x47Fu:
          LOWORD(v7) = 8454;
          break;
        case 0x480u:
          LOWORD(v7) = 8455;
          break;
        case 0x481u:
          LOWORD(v7) = 8462;
          break;
        case 0x482u:
          LOWORD(v7) = 8456;
          break;
        case 0x483u:
          LOWORD(v7) = 8460;
          break;
        case 0x484u:
          LOWORD(v7) = 8459;
          break;
        default:
          goto LABEL_30;
      }
    }
    v8 = a2;
    goto LABEL_49;
  }
  if ( dwMessageId == 786 )
    goto LABEL_69;
  if ( dwMessageId > 0xE )
  {
    switch ( dwMessageId )
    {
      case 0x20u:
        LOWORD(v7) = 8457;
        goto LABEL_16;
      case 0x43u:
      case 0x79u:
        v8 = a2;
        if ( ShowDiagnosticsDlgForNetError(
               dwMessageId,
               (int)a2,
               (int)a3,
               v6,
               (unsigned int)v13,
               (const unsigned __int16 *)v14) )
        {
          return;
        }
        LOWORD(v7) = 6211;
        goto LABEL_49;
      case 0xA1u:
        goto LABEL_34;
    }
    if ( dwMessageId != 193 && dwMessageId != 216 )
    {
      if ( dwMessageId == 346 )
        goto LABEL_69;
LABEL_30:
      if ( !ShowDiagnosticsDlgForNetError(
              dwMessageId,
              (int)a2,
              (int)a3,
              v6,
              (unsigned int)v13,
              (const unsigned __int16 *)v14) )
        SHSysErrorMessageBox(a2, v15, 4230, (unsigned __int16 *)dwMessageId, v6, 0x10u);
      return;
    }
    LOWORD(v7) = 9743;
    v9 = 9741;
LABEL_33:
    v8 = a2;
LABEL_50:
    _ShellMessageBoxW(g_hinst, v8, (LPCWSTR)(unsigned __int16)v7, (LPCWSTR)v9, 0x10u, v6);
    return;
  }
  if ( dwMessageId == 14 )
    goto LABEL_22;
  if ( dwMessageId )
  {
    if ( dwMessageId == 2 )
    {
      v8 = a2;
      if ( ShowDiagnosticsDlgForNetError(2, (int)a2, (int)a3, v6, (unsigned int)v13, (const unsigned __int16 *)v14) )
        return;
      LOWORD(v7) = 8449;
      goto LABEL_49;
    }
    if ( dwMessageId != 3 )
    {
      if ( dwMessageId == 4 )
      {
        LOWORD(v7) = 8451;
        goto LABEL_16;
      }
      if ( dwMessageId == 5 )
      {
        v8 = a2;
        if ( ShowDiagnosticsDlgForNetError(5, (int)a2, (int)a3, v6, (unsigned int)v13, (const unsigned __int16 *)v14) )
          return;
        LOWORD(v7) = 8452;
        goto LABEL_49;
      }
      if ( dwMessageId != 8 )
      {
        if ( dwMessageId == 11 )
        {
          LOWORD(v7) = 8461;
LABEL_16:
          v8 = a2;
LABEL_49:
          v9 = (int)v15;
          goto LABEL_50;
        }
        goto LABEL_30;
      }
LABEL_22:
      LOWORD(v7) = 8448;
      goto LABEL_16;
    }
LABEL_34:
    LOWORD(v7) = 8463;
    goto LABEL_16;
  }
LABEL_69:
  if ( v7 )
    goto LABEL_16;
}
