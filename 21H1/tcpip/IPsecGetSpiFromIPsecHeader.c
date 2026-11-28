/*
 * XREFs of IPsecGetSpiFromIPsecHeader @ 0x1C017F254
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7C0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetSpiFromIPsecHeader(struct _NET_BUFFER *a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int v5; // edx
  ULONG DataLength; // edx
  _DWORD *DataBuffer; // rax
  ULONG v8; // edx
  unsigned int *v9; // rax
  _OWORD v11[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+50h] [rbp-48h]
  int v13; // [rsp+58h] [rbp-40h]
  _OWORD Storage[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+80h] [rbp-18h]

  v3 = 0LL;
  *a3 = 0;
  v5 = a2 - 50;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      DataLength = a1->DataLength;
      memset(v11, 0, sizeof(v11));
      v12 = 0LL;
      v13 = 0;
      if ( DataLength >= 0xC )
      {
        if ( DataLength > 0x2C )
          DataLength = 44;
        DataBuffer = NdisGetDataBuffer(a1, DataLength, v11, 1u, 0);
        if ( DataBuffer )
        {
          *a3 = _byteswap_ulong(DataBuffer[1]);
          return v3;
        }
      }
    }
    goto LABEL_11;
  }
  v8 = a1->DataLength;
  v15 = 0LL;
  Storage[0] = 0LL;
  if ( v8 > 0x28 )
    v8 = 40;
  Storage[1] = 0LL;
  v9 = (unsigned int *)NdisGetDataBuffer(a1, v8, Storage, 1u, 0);
  if ( !v9 )
  {
LABEL_11:
    v3 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPsecGetSpiFromIPsecHeader", -1073741285);
    goto LABEL_13;
  }
  *a3 = _byteswap_ulong(*v9);
LABEL_13:
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPsecGetSpiFromIPsecHeader");
  return v3;
}
