/*
 * XREFs of CdcBuildHardwareIDs @ 0x1C002C234
 * Callers:
 *     BuildIds @ 0x1C002BC80 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0015ADC (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildHardwareIDs(
        NTSTRSAFE_PWSTR pszDest,
        __int64 a2,
        _WORD *a3,
        unsigned __int16 *a4,
        __int64 a5,
        int a6)
{
  int v6; // edi
  __int64 v7; // rsi
  size_t v10; // r10
  int v11; // ecx
  const wchar_t *pszFormat; // rax
  NTSTATUS v13; // eax
  NTSTRSAFE_PWSTR v14; // rax
  size_t v15; // r10
  wchar_t *v16; // r11
  size_t v17; // r10
  NTSTATUS v18; // eax
  const wchar_t *v19; // rax
  NTSTRSAFE_PWSTR v20; // rax
  size_t v21; // r10
  wchar_t *v22; // r11
  NTSTRSAFE_PWSTR v23; // r11
  size_t v24; // r10
  NTSTATUS v25; // eax
  size_t v26; // r10
  wchar_t *v27; // r11
  int v28; // edi
  int v29; // edi
  NTSTRSAFE_PWSTR v30; // rax
  size_t v31; // r10
  NTSTATUS v32; // eax
  __int64 v34; // [rsp+30h] [rbp-40h]
  __int64 v35; // [rsp+38h] [rbp-38h]
  __int64 v36; // [rsp+40h] [rbp-30h]
  __int64 v37; // [rsp+48h] [rbp-28h]
  int v38; // [rsp+48h] [rbp-28h]
  NTSTRSAFE_PWSTR ppszDestEnd[2]; // [rsp+60h] [rbp-10h] BYREF
  size_t pcbRemaining; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a6;
  v7 = a5;
  ppszDestEnd[0] = pszDest;
  pcbRemaining = 1024LL;
  v10 = 1024LL;
  switch ( a6 )
  {
    case 0:
      v11 = -1073741595;
LABEL_14:
      if ( v11 < 0 )
        return (unsigned int)v11;
      if ( v10 <= 2 )
        return (unsigned int)-2147483643;
      v14 = ppszDestEnd[0];
      v15 = v10 - 2;
      pcbRemaining = v15;
      *ppszDestEnd[0] = 0;
      v16 = v14 + 1;
      ppszDestEnd[0] = v14 + 1;
      switch ( v6 )
      {
        case 1:
          LODWORD(v36) = *(unsigned __int8 *)(v7 + 2);
          v19 = L"USB\\Vid_%04x&Pid_%04x&MI_%02x";
          break;
        case 2:
          LODWORD(v37) = *(unsigned __int8 *)(v7 + 6);
          LODWORD(v36) = a4[6];
          LODWORD(v35) = a4[5];
          LODWORD(v34) = a4[4];
          v18 = RtlStringCbPrintfExW(
                  v16,
                  v15,
                  ppszDestEnd,
                  &pcbRemaining,
                  0,
                  L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x",
                  v34,
                  v35,
                  v36,
                  v37);
          goto LABEL_26;
        case 3:
          LODWORD(v36) = a4[6];
          v19 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem";
          break;
        case 4:
          LODWORD(v36) = a4[6];
          LODWORD(v35) = a4[5];
          LODWORD(v34) = a4[4];
          v18 = RtlStringCbPrintfExW(
                  v16,
                  v15,
                  ppszDestEnd,
                  &pcbRemaining,
                  0,
                  L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX",
                  v34,
                  v35,
                  v36);
LABEL_26:
          v17 = pcbRemaining;
          v11 = v18;
LABEL_27:
          if ( v11 < 0 )
            return (unsigned int)v11;
          if ( v17 <= 2 )
            return (unsigned int)-2147483643;
          v20 = ppszDestEnd[0];
          v21 = v17 - 2;
          pcbRemaining = v21;
          *ppszDestEnd[0] = 0;
          v22 = v20 + 1;
          ppszDestEnd[0] = v20 + 1;
          switch ( v6 )
          {
            case 2:
              LODWORD(v37) = *(unsigned __int8 *)(v7 + 2);
              LODWORD(v36) = *(unsigned __int8 *)(v7 + 6);
              LODWORD(v35) = a4[5];
              LODWORD(v34) = a4[4];
              v25 = RtlStringCbPrintfExW(
                      v22,
                      v21,
                      ppszDestEnd,
                      &pcbRemaining,
                      0,
                      L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x&MI_%02x",
                      v34,
                      v35,
                      v36,
                      v37);
              break;
            case 3:
              LODWORD(v36) = *(unsigned __int8 *)(v7 + 2);
              LODWORD(v35) = a4[5];
              LODWORD(v34) = a4[4];
              v25 = RtlStringCbPrintfExW(
                      v22,
                      v21,
                      ppszDestEnd,
                      &pcbRemaining,
                      0,
                      L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem&MI_%02x",
                      v34,
                      v35,
                      v36);
              break;
            case 4:
              LODWORD(v36) = *(unsigned __int8 *)(v7 + 2);
              LODWORD(v35) = a4[5];
              LODWORD(v34) = a4[4];
              v25 = RtlStringCbPrintfExW(
                      v22,
                      v21,
                      ppszDestEnd,
                      &pcbRemaining,
                      0,
                      L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX&MI_%02x",
                      v34,
                      v35,
                      v36);
              break;
            default:
              v23 = v20;
              v24 = v21 + 2;
              goto LABEL_38;
          }
          v23 = ppszDestEnd[0];
          v11 = v25;
          v24 = pcbRemaining;
LABEL_38:
          if ( v11 < 0 )
            return (unsigned int)v11;
          if ( v24 > 2 )
          {
            v26 = v24 - 2;
            *v23 = 0;
            v27 = v23 + 1;
            pcbRemaining = v26;
            ppszDestEnd[0] = v27;
            v28 = v6 - 2;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 != 1 )
                {
                  v30 = v27 - 1;
                  v31 = v26 + 2;
LABEL_49:
                  if ( v11 < 0 )
                    return (unsigned int)v11;
                  if ( v31 > 4 )
                  {
                    *(_DWORD *)v30 = 0;
                    *a3 = 1024 - (v31 - 4);
                    return (unsigned int)v11;
                  }
                  return (unsigned int)-2147483643;
                }
                LODWORD(v35) = a4[5];
                LODWORD(v34) = a4[4];
                v32 = RtlStringCbPrintfExW(
                        v27,
                        v26,
                        ppszDestEnd,
                        &pcbRemaining,
                        0,
                        L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX",
                        v34,
                        v35);
              }
              else
              {
                LODWORD(v35) = a4[5];
                LODWORD(v34) = a4[4];
                v32 = RtlStringCbPrintfExW(
                        v27,
                        v26,
                        ppszDestEnd,
                        &pcbRemaining,
                        0,
                        L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem",
                        v34,
                        v35);
              }
            }
            else
            {
              LODWORD(v36) = *(unsigned __int8 *)(v7 + 6);
              LODWORD(v35) = a4[5];
              LODWORD(v34) = a4[4];
              v32 = RtlStringCbPrintfExW(
                      v27,
                      v26,
                      ppszDestEnd,
                      &pcbRemaining,
                      0,
                      L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x",
                      v34,
                      v35,
                      v36);
            }
            v31 = pcbRemaining;
            v11 = v32;
            v30 = ppszDestEnd[0];
            goto LABEL_49;
          }
          return (unsigned int)-2147483643;
        default:
          v17 = v15 + 2;
          ppszDestEnd[0] = v14;
          goto LABEL_27;
      }
      LODWORD(v35) = a4[5];
      LODWORD(v34) = a4[4];
      v18 = RtlStringCbPrintfExW(v16, v15, ppszDestEnd, &pcbRemaining, 0, v19, v34, v35, v36);
      goto LABEL_26;
    case 1:
      v38 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&MI_%02x";
      goto LABEL_11;
    case 2:
      v13 = RtlStringCbPrintfExW(
              pszDest,
              0x400uLL,
              ppszDestEnd,
              &pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x&MI_%02x",
              a4[4],
              a4[5],
              a4[6],
              *(unsigned __int8 *)(a5 + 6),
              *(unsigned __int8 *)(a5 + 2));
LABEL_12:
      v10 = pcbRemaining;
      v11 = v13;
      goto LABEL_14;
    case 3:
      v38 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem&MI_%02x";
      goto LABEL_11;
    case 4:
      v38 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX&MI_%02x";
LABEL_11:
      v13 = RtlStringCbPrintfExW(pszDest, 0x400uLL, ppszDestEnd, &pcbRemaining, 0, pszFormat, a4[4], a4[5], a4[6], v38);
      goto LABEL_12;
  }
  return (unsigned int)-1073741595;
}
