/*
 * XREFs of IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023E470
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C023C218 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpUINT32Multiply @ 0x1C014AB04 (WfpUINT32Multiply.c)
 *     WfpBufferCopy @ 0x1C014AB60 (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPsecAcquireTokenRefById @ 0x1C023E0A4 (IPsecAcquireTokenRefById.c)
 *     IPsecFreeIPsecId @ 0x1C023EA18 (IPsecFreeIPsecId.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023EBA4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C024B940 (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPsecCopyAndOptionalRefIPsecIdInternal(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r14
  __int64 v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+28h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v20 = 0LL;
  v6 = *a2;
  v7 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v8 = IPSecCopyKeyModuleBlob(v6, &v17);
  if ( !v8 )
  {
    v8 = WfpUINT32Multiply(*((unsigned int *)a2 + 2), 0x18u, &NumberOfBytes);
    if ( !v8 )
    {
      v8 = WfpBufferCopy((void *)a2[2], (unsigned int)NumberOfBytes, 0x6B6F7449u, (void **)&v18);
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 76);
        v10 = *((_DWORD *)a2 + 2);
        DWORD2(v17) = v10;
        if ( (v9 & 1) == 0 )
          goto LABEL_11;
        LODWORD(v20) = 1;
        if ( v10 )
        {
          v11 = v18;
          do
          {
            v8 = IPsecAcquireTokenRefById(*(_QWORD *)(v11 + 24 * v7 + 16));
            if ( v8 )
              goto LABEL_12;
            v7 = (unsigned int)(v7 + 1);
          }
          while ( (unsigned int)v7 < *((_DWORD *)a2 + 2) );
        }
        v12 = a2[3];
        if ( !v12 || (v8 = IPsecAcquireTokenRefById(v12)) == 0 )
        {
LABEL_11:
          *((_QWORD *)&v18 + 1) = a2[3];
          v13 = v18;
          LODWORD(v19) = *((_DWORD *)a2 + 8);
          v14 = a2[5];
          *(_OWORD *)a3 = v17;
          *((_QWORD *)&v19 + 1) = v14;
          v15 = v19;
          *(_OWORD *)(a3 + 16) = v13;
          *(_QWORD *)&v13 = v20;
          *(_OWORD *)(a3 + 32) = v15;
          *(_QWORD *)(a3 + 48) = v13;
          if ( !v8 )
            return v8;
        }
      }
    }
  }
LABEL_12:
  IPsecOptionalDerefIPsecIdInternal(&v17, (unsigned int)v7);
  IPsecFreeIPsecId(&v17);
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPsecCopyAndOptionalRefIPsecIdInternal");
  return v8;
}
