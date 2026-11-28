/*
 * XREFs of IPSecInitAuth @ 0x1C024BDA0
 * Callers:
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0244C60 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspInitOutbound @ 0x1C02452BC (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0245A40 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhInitOutbound @ 0x1C0245F20 (IpSecAhInitOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C024C3B8 (IPSecIsOperationAesGcm.c)
 *     IPsecAllocateHashObject @ 0x1C024C66C (IPsecAllocateHashObject.c)
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int16 *v12; // rsi
  int v13; // eax
  ULONG cbSecret; // r8d
  BCRYPT_HANDLE *v15; // r15
  NTSTATUS Hash; // eax
  __int64 v17; // rcx
  const char *v18; // rdx
  unsigned int v19; // eax
  int v20; // ebx
  ULONG cbHashObject; // [rsp+40h] [rbp-68h] BYREF
  UCHAR pbInput[4]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v24[28]; // [rsp+4Ch] [rbp-5Ch] BYREF

  v8 = 0LL;
  cbHashObject = 0;
  if ( !a5 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(a1, 0LL, a2) && v10 )
    {
      *(_DWORD *)a3 = 1;
      return v8;
    }
    *(_DWORD *)a3 = 0;
    v8 = IPsecAllocateHashObject(v9, a3 + 16, &cbHashObject);
    if ( v8 )
    {
LABEL_15:
      WfpReportErrorIPSec(v8, "IPSecInitAuth");
      return v8;
    }
    v12 = (unsigned __int16 *)(a1 + 8);
    if ( !(unsigned int)IPSecIsOperationAesGcm(a1, 0LL, v11) || (v13 = *v12, cbSecret = v13 - 4, !(_WORD)v13) )
      cbSecret = *v12;
    v15 = (BCRYPT_HANDLE *)(a3 + 8);
    Hash = BCryptCreateHash(
             (&off_1C01FE800)[24 * *(unsigned __int8 *)(a1 + 1) + 1],
             (BCRYPT_HASH_HANDLE *)(a3 + 8),
             *(PUCHAR *)(a3 + 16),
             cbHashObject,
             *(PUCHAR *)(a1 + 16),
             cbSecret,
             0);
    if ( Hash )
    {
      v18 = "BCryptCreateHash";
      goto LABEL_14;
    }
    v19 = *((unsigned __int8 *)&off_1C01FE800 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
    if ( (_BYTE)v19 )
    {
      v20 = *((unsigned __int8 *)&off_1C01FE800 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
      *(_DWORD *)pbInput = *(_DWORD *)(*v12 + *(_QWORD *)(a1 + 16) - 4LL);
      memmove(v24, a4, v19);
      Hash = BCryptSetProperty(*v15, L"IV", pbInput, v20 + 4, 0);
      if ( Hash )
      {
        v18 = "BCryptSetProperty";
LABEL_14:
        v8 = WfpReportSysErrorAsNtStatus(v17, (int)v18, Hash);
        if ( !v8 )
          return v8;
        goto LABEL_15;
      }
    }
  }
  return v8;
}
