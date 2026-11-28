/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x1800DF848
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800DF0A8 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  const WCHAR *v3; // r14
  unsigned int v4; // esi
  BYTE *v6; // rbx
  HCRYPTMSG v7; // rax
  void *v8; // rdi
  unsigned int i; // r14d
  __int64 v11; // rcx
  HCRYPTMSG hCryptMsg; // [rsp+40h] [rbp-30h]
  BYTE *v13; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h]
  _QWORD pvStructInfo[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD cbData; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+C0h] [rbp+50h] BYREF
  DWORD pcbStructInfo; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(const WCHAR **)a1;
  v4 = 0;
  cbData = 0;
  if ( !CryptStringToBinaryW(v3, v2, 1u, 0LL, &cbData, 0LL, 0LL) )
    goto LABEL_11;
  v13 = (BYTE *)CoTaskMemAlloc(cbData);
  v6 = v13;
  if ( v13 )
  {
    if ( CryptStringToBinaryW(v3, v2, 1u, v13, &cbData, 0LL, 0LL) )
    {
      v7 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL);
      hCryptMsg = v7;
      if ( v7 )
      {
        if ( CryptMsgUpdate(v7, v13, cbData, 1) )
        {
          pcbData = 0;
          if ( CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData) )
          {
            pv = CoTaskMemAlloc(pcbData);
            v8 = pv;
            if ( !pv )
            {
              v4 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x66,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)0x8007000ELL);
LABEL_18:
              CryptMsgClose(hCryptMsg);
              CoTaskMemFree(v6);
              return v4;
            }
            if ( CryptMsgGetParam(hCryptMsg, 6u, 0, pv, &pcbData) )
            {
              for ( i = 0; i < *((_DWORD *)pv + 26); ++i )
              {
                if ( !lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(*((_QWORD *)pv + 14) + 24LL * i)) )
                {
                  _mm_lfence();
                  v8 = pv;
                  pcbStructInfo = 8;
                  v11 = *(_QWORD *)(*((_QWORD *)pv + 14) + 24LL * i + 16);
                  if ( CryptDecodeObject(
                         0x10001u,
                         "1.2.840.113549.1.9.5",
                         *(const BYTE **)(v11 + 8),
                         *(_DWORD *)v11,
                         0,
                         pvStructInfo,
                         &pcbStructInfo) )
                  {
                    *a2 = pvStructInfo[0];
                    CoTaskMemFree(pv);
                    v6 = v13;
                    goto LABEL_18;
                  }
                  v6 = v13;
                  break;
                }
              }
            }
            CoTaskMemFree(v8);
          }
        }
        CryptMsgClose(hCryptMsg);
      }
    }
    CoTaskMemFree(v6);
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  return v4;
}
