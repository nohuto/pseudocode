/*
 * XREFs of IPsecParseFwdPktIcmp @ 0x1C024A41C
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01864C4 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C024A528 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C01882D0 (IdpReadDataFromNb.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C024A528 (IPsecParseFwdPktIcmpError.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmp(struct _NET_BUFFER *a1, int *a2)
{
  struct _NET_BUFFER *v3; // rsi
  char v4; // al
  bool v5; // zf
  __int64 v6; // rbx
  _BYTE *v7; // rdx
  int v8; // r8d
  _BYTE *v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v3 = a1;
  v4 = *((_BYTE *)a2 + 56);
  if ( *a2 == 4 )
    v5 = v4 == 1;
  else
    v5 = v4 == 58;
  if ( !v5 )
    goto LABEL_4;
  v6 = IdpReadDataFromNb(a1, 8u, &v11, &v10);
  if ( v6 )
  {
LABEL_17:
    WfpReportErrorIPSec(v6, "IPsecParseFwdPktIcmp");
    return v6;
  }
  v7 = v10;
  v8 = *a2;
  LOBYTE(a1) = *v10;
  *((_BYTE *)a2 + 68) = *v10;
  *((_BYTE *)a2 + 69) = v7[1];
  if ( v8 == 4 && ((_BYTE)a1 == 12 || (((_BYTE)a1 - 3) & 0xF6) == 0)
    || v8 == 6 && (LOBYTE(a1) = (_BYTE)a1 - 1, (unsigned __int8)a1 <= 3u) )
  {
    if ( a2[18] )
    {
LABEL_4:
      v6 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IPsecParseFwdPktIcmp", -1070202875);
      goto LABEL_16;
    }
    a2[18] = 1;
    v6 = IPsecParseFwdPktIcmpError(v3, a2);
    if ( !v6 )
      return v6;
  }
  else
  {
    a2[16] = *((_DWORD *)v7 + 1);
  }
LABEL_16:
  if ( v6 )
    goto LABEL_17;
  return v6;
}
