/*
 * XREFs of PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C0047EB0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C000D2B0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 */

void __fastcall PciCfgGetRawConfigSpaceRangesToCapture(__int64 a1, _RTL_BITMAP *a2)
{
  __int64 v4; // r14
  int v5; // ebx
  __int64 v6; // r9
  NTSTATUS v7; // eax
  const WCHAR *v8; // rdi
  ULONG v9; // edx
  ULONG v10; // eax
  __int64 v11; // [rsp+20h] [rbp-C8h]
  __int64 v12; // [rsp+28h] [rbp-C0h]
  __int64 v13; // [rsp+30h] [rbp-B8h]
  __int64 v14; // [rsp+38h] [rbp-B0h]
  _UNICODE_STRING String2; // [rsp+40h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-98h] BYREF
  wchar_t pszDest[48]; // [rsp+60h] [rbp-88h] BYREF

  DestinationString = 0LL;
  String2 = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    RtlClearBits(a2, 0, 0x40u);
    v4 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(a1 + 36);
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          LODWORD(v12) = *(unsigned __int8 *)(a1 + 40);
          LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
          v7 = RtlStringCbPrintfW(pszDest, 0x2EuLL, L"%04x.%04x.%02x", v6, v11, v12);
        }
        else
        {
          LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
          v7 = RtlStringCbPrintfW(pszDest, 0x2EuLL, L"%04x.%04x", v6, v11);
        }
      }
      else
      {
        LODWORD(v14) = *(unsigned __int16 *)(a1 + 46);
        LODWORD(v13) = *(unsigned __int16 *)(a1 + 44);
        LODWORD(v12) = *(unsigned __int8 *)(a1 + 40);
        LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
        v7 = RtlStringCbPrintfW(
               pszDest,
               0x2EuLL,
               L"%04x.%04x.%02x.%04x.%04x",
               v6,
               v11,
               v12,
               v13,
               v14,
               *(_QWORD *)&String2.Length,
               String2.Buffer,
               *(_QWORD *)&DestinationString.Length,
               DestinationString.Buffer);
      }
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
        v8 = (const WCHAR *)P;
        if ( P )
          break;
      }
LABEL_8:
      if ( (unsigned int)++v5 >= 3 )
        return;
    }
    while ( 1 )
    {
      RtlInitUnicodeString(&String2, v8 + 4);
      if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
        break;
      v8 = *(const WCHAR **)v8;
      if ( !v8 )
        goto LABEL_8;
    }
    if ( *((_DWORD *)v8 + 25) )
    {
      do
      {
        v9 = (unsigned __int16)v8[2 * v4 + 53];
        if ( (unsigned __int16)(v9 - 1) <= 0xFFFu )
        {
          v10 = (unsigned __int16)v8[2 * v4 + 52];
          if ( (unsigned __int16)v10 < 0x1000u && v9 + v10 <= 0x1000 )
            RtlClearBits(a2, v10, v9);
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < *((_DWORD *)v8 + 25) );
    }
  }
}
