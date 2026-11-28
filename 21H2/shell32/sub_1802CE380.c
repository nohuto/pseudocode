/*
 * XREFs of sub_1802CE380 @ 0x1802CE380
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x1802CEC40 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     sub_18023FF1C @ 0x18023FF1C (sub_18023FF1C.c)
 *     sub_1802CE0F0 @ 0x1802CE0F0 (sub_1802CE0F0.c)
 *     sub_1802CE19C @ 0x1802CE19C (sub_1802CE19C.c)
 *     sub_1802CE2A4 @ 0x1802CE2A4 (sub_1802CE2A4.c)
 */

char __fastcall sub_1802CE380(__int64 a1, PCWSTR pszSrch, const WCHAR *a3, DWORD a4)
{
  int v4; // edi
  PCWSTR v5; // rbx
  int v6; // eax

  v4 = 0;
  v5 = a3;
  LOBYTE(v6) = 18;
  if ( !a3 )
    v5 = pszSrch;
  if ( a4 > 0x312 )
  {
    LOBYTE(v6) = -123;
    if ( a4 > 0x485 )
    {
      if ( a4 != 1223 )
      {
        switch ( a4 )
        {
          case 0x4ECu:
            v6 = sub_1802CE0F0(a1, (__int64)v5);
            v4 = v6;
            break;
          case 0x8000000A:
            break;
          case 0x80041002:
            LOWORD(v4) = 8466;
            goto LABEL_63;
          case 0xFFFFFFFE:
            LOBYTE(v6) = sub_1802CE2A4(a1, (__int64)pszSrch, (__int64)pszSrch, a1);
            return v6;
          case 0xFFFFFFFF:
            LOWORD(v4) = 9729;
            goto LABEL_63;
          default:
            goto LABEL_56;
        }
      }
      goto LABEL_62;
    }
    switch ( a4 )
    {
      case 0x485u:
        goto LABEL_62;
      case 0x47Eu:
        LOWORD(v4) = 8453;
        goto LABEL_63;
      case 0x47Fu:
        LOWORD(v4) = 8454;
        goto LABEL_63;
      case 0x480u:
        LOWORD(v4) = 8455;
        goto LABEL_63;
      case 0x481u:
        LOWORD(v4) = 8462;
        goto LABEL_63;
      case 0x482u:
        LOWORD(v4) = 8456;
        goto LABEL_63;
      case 0x483u:
        LOWORD(v4) = 8460;
        goto LABEL_63;
      case 0x484u:
        LOWORD(v4) = 8459;
        goto LABEL_63;
    }
    goto LABEL_56;
  }
  if ( a4 == 786 )
    goto LABEL_62;
  if ( a4 > 0xE )
  {
    switch ( a4 )
    {
      case 0x20u:
        LOWORD(v4) = 8457;
        goto LABEL_63;
      case 0x43u:
      case 0x79u:
        LOBYTE(v6) = sub_1802CE19C(a1, a4, pszSrch);
        if ( !(_BYTE)v6 )
          v4 = 6211;
        goto LABEL_62;
      case 0xA1u:
        goto LABEL_30;
    }
    if ( a4 == 193 || (LOBYTE(v6) = a4 + 40, a4 == 216) )
    {
      LOWORD(v4) = 9743;
      goto LABEL_63;
    }
    if ( a4 == 346 )
      goto LABEL_62;
LABEL_56:
    LOBYTE(v6) = sub_1802CE19C(a1, a4, pszSrch);
    if ( !(_BYTE)v6 )
      LOBYTE(v6) = sub_18023FF1C(a1, (__int64)v5, 4230, a4, pszSrch);
    return v6;
  }
  if ( a4 == 14 )
    goto LABEL_20;
  LOBYTE(v6) = a4;
  switch ( a4 )
  {
    case 0u:
      goto LABEL_62;
    case 2u:
      LOBYTE(v6) = sub_1802CE19C(a1, 2, pszSrch);
      if ( !(_BYTE)v6 )
        v4 = 8449;
      goto LABEL_62;
    case 3u:
LABEL_30:
      LOWORD(v4) = 8463;
      goto LABEL_63;
    case 4u:
      LOWORD(v4) = 8451;
      goto LABEL_63;
  }
  if ( a4 != 5 )
  {
    if ( a4 != 8 )
    {
      if ( a4 == 11 )
      {
        LOWORD(v4) = 8461;
LABEL_63:
        LOBYTE(v6) = ShellMessageBoxWrapW(hInstance, a1, (unsigned __int16)v4);
        return v6;
      }
      goto LABEL_56;
    }
LABEL_20:
    LOWORD(v4) = 8448;
    goto LABEL_63;
  }
  LOBYTE(v6) = sub_1802CE19C(a1, 5, pszSrch);
  if ( !(_BYTE)v6 )
    v4 = 8452;
LABEL_62:
  if ( v4 )
    goto LABEL_63;
  return v6;
}
