/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C018FBB8
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C01903D0 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C0124140 (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C0175710 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C01757F4 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C0175B64 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0176AF4 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C0176F80 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C01771B0 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C017E104 (IPsecVerifyFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C018F2C8 (Ipv4pFragmentLookup.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 */

unsigned __int64 __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // r12
  __int64 v4; // r13
  int v5; // esi
  __int64 v6; // r15
  __int64 *v7; // r14
  __int64 v8; // rbp
  __int64 LockArray_high; // rcx
  __int64 v10; // rbx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  KIRQL v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned __int16 v21; // dx
  int v22; // ecx
  unsigned __int16 v23; // r10
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edx
  SIZE_T v28; // r12
  SIZE_T v29; // rax
  char *PoolWithTagPriority; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned __int64 v33; // r11
  _WORD *v34; // r12
  unsigned __int8 v35; // al
  unsigned __int16 v36; // dx
  PVOID v37; // rax
  __int64 v38; // r8
  __int64 v39; // rax
  char v40; // [rsp+28h] [rbp-A0h]
  int v41; // [rsp+30h] [rbp-98h]
  int v42; // [rsp+38h] [rbp-90h]
  int v43; // [rsp+48h] [rbp-80h]
  __int64 v44; // [rsp+60h] [rbp-68h] BYREF
  _DWORD *v45; // [rsp+68h] [rbp-60h]
  unsigned __int64 v46; // [rsp+78h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  __int64 *NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int16 v49; // [rsp+D8h] [rbp+10h]
  __int64 v50; // [rsp+E0h] [rbp+18h]
  __int64 *v51; // [rsp+E8h] [rbp+20h]

  result = (unsigned __int64)&retaddr;
  v2 = *(_QWORD *)(a1 + 8);
  LOBYTE(NewIrql) = 0;
  v4 = *(_QWORD *)(v2 + 8);
  v5 = 4;
  v44 = 0LL;
  if ( (*(_BYTE *)(a1 + 176) & 4) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 272);
    if ( *(_BYTE *)(v6 + 9) != 44 )
    {
      result = (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF));
      if ( *(_DWORD *)(a1 + 48) == (_DWORD)result )
      {
        v7 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
        v51 = v7;
        v8 = *(_QWORD *)(*v7 + 40);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v45 = *(_DWORD **)(v7[113] + 8 * LockArray_high);
        v50 = *(_QWORD *)(v8 + 20320) + 192 * LockArray_high;
        v10 = v50;
        ++*v45;
        ++*(_DWORD *)(v10 + 132);
        if ( !*(_DWORD *)(v8 + 22516) )
        {
          v5 = 1;
LABEL_58:
          ++v45[2];
          ++*(_DWORD *)(v10 + 140);
LABEL_59:
          if ( (byte_1C0206DAD & 0x10) != 0 && dword_1C01FED64 == 1 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_IP_REASSEMBLY_DROP,
              &MICROSOFT_TCPIP_PROVIDER,
              v5,
              2,
              *((_DWORD *)v51 + 2));
          result = *(_QWORD *)(a1 + 8);
          if ( result )
            *(_DWORD *)(result + 140) = -1073741285;
          goto LABEL_77;
        }
        v11 = *(_QWORD *)(a1 + 216);
        v43 = *(_DWORD *)(v4 + 24);
        v42 = *(unsigned __int16 *)(v6 + 4);
        v41 = *(_DWORD *)(a1 + 48);
        v12 = *(_DWORD *)(v11 + 24);
        v13 = *(_QWORD *)(v11 + 8);
        v40 = *(_BYTE *)(a1 + 16) & 1;
        v14 = *(_QWORD *)(a1 + 256);
        v49 = 8 * __ROR2__(*(_WORD *)(v6 + 6) & 0xFF1F, 8);
        if ( (int)IppInspectFragmentIn(0, v14, *(_QWORD *)(a1 + 208), v13, v12, v40, v41, v42, v49, v43, v2) >= 1 )
        {
          v5 = 2;
          goto LABEL_58;
        }
        v15 = Ipv4pFragmentLookup(v7, *(unsigned __int16 *)(v6 + 4), v6, (KIRQL *)&NewIrql);
        v16 = (unsigned __int8)NewIrql;
        v17 = (__int64)v15;
        if ( v15 )
        {
          if ( BYTE1(v15[6].Linkage.Blink) != *(_BYTE *)(v6 + 9) )
          {
            IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), v15);
            v20 = *(_DWORD *)(a1 + 48) + 9;
LABEL_16:
            IppSendError(0, (__int64)Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(v20), 0);
            goto LABEL_57;
          }
          v18 = (__int64)v51;
          if ( LODWORD(v15[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
            LODWORD(v15[8].Linkage.Blink) = 0;
        }
        else
        {
          v18 = (__int64)v51;
          v17 = IppCreateInReassemblySet(
                  (PKSPIN_LOCK)(v8 + 22408),
                  *(void **)(a1 + 272),
                  (__int64)v51,
                  *(unsigned __int16 *)(v6 + 4),
                  (KIRQL)NewIrql);
          if ( !v17 )
          {
            v5 = 3;
            if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v19,
                L"IPv4 reassembly structure (IPNG)");
            goto LABEL_57;
          }
          *(_DWORD *)(v17 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
        }
        if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v17 + 208)) < 0
          && (byte_1C0206DAC & 0x20) != 0
          && dword_1C01FED64 == 1 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_REASSEMBLY_WFP,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(v18 + 8),
            2);
        }
        v5 = 3;
        *(_DWORD *)(v17 + 184) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
        *(_DWORD *)(v17 + 184) |= 1 << (*(_BYTE *)(v6 + 1) & 3);
        if ( v49 || *(_WORD *)(v17 + 84) )
          v21 = -21;
        else
          v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF));
        if ( *(_DWORD *)(v4 + 24) + (unsigned int)v49 > v21 )
        {
          v5 = 5;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)v17);
          v20 = *(_DWORD *)(a1 + 48) + 6;
          goto LABEL_16;
        }
        if ( (int)IPsecVerifyFragment(
                    (__int64 *)(v17 + 192),
                    v2,
                    *(_DWORD *)(v8 + 24),
                    (unsigned int *)(v6 + 12),
                    (unsigned int *)(v6 + 16)) < 0 )
        {
          v5 = 8;
LABEL_32:
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)v17);
          goto LABEL_59;
        }
        v22 = *(_DWORD *)(v4 + 24);
        if ( !v22 )
        {
          v5 = 9;
          goto LABEL_32;
        }
        if ( (*(_BYTE *)(v6 + 6) & 0x20) != 0 )
        {
          if ( (v22 & 7) != 0 )
          {
            v5 = 6;
            IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)v17);
            IppSendError(0, (__int64)Ipv4Global, a1, 0xCu, 0, 0x2000000, 0);
            goto LABEL_57;
          }
          v27 = *(_DWORD *)(v17 + 140);
          if ( v27 == -1 )
          {
            v23 = v49;
            goto LABEL_48;
          }
          v23 = v49;
          if ( v22 + (unsigned int)v49 <= v27 )
          {
LABEL_48:
            NewIrql = (__int64 *)IppReassemblyFindLocation(v8, v17, v23, *(_WORD *)(v4 + 24), v16);
            if ( !NewIrql )
            {
              v5 = 12;
              goto LABEL_59;
            }
            v28 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
            v29 = v28 + 16;
            if ( v28 < 0xFFFFFFFFFFFFFFF0uLL && v29 + *(unsigned int *)(v4 + 24) >= v29 )
            {
              PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              v29 + *(unsigned int *)(v4 + 24),
                                              0x65725049u,
                                              LowPoolPriority);
              if ( PoolWithTagPriority )
              {
                v32 = *(unsigned int *)(v4 + 24);
                *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
                v33 = (unsigned __int64)&PoolWithTagPriority[v28 + 16];
                *((_DWORD *)PoolWithTagPriority + 14) = v32;
                v34 = PoolWithTagPriority;
                v46 = v33;
                *((_DWORD *)PoolWithTagPriority + 15) = v33 & 0xFFF;
                *((_WORD *)PoolWithTagPriority + 13) = 0;
                *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v33 & 0xFFF) + v32 + 4095) >> 12) + 6);
                *((_QWORD *)PoolWithTagPriority + 6) = v33 & 0xFFFFFFFFFFFFF000uLL;
                MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
                v34[4] = *(_WORD *)(v4 + 24);
                v34[5] = v49;
                *(_QWORD *)v34 = 0LL;
                if ( NewIrql == (__int64 *)(v17 + 96) )
                {
                  *(_BYTE *)(v17 + 190) = *(_BYTE *)(v6 + 9);
                  *(_DWORD *)(v17 + 224) = (unsigned __int16)__ROR2__(*(_WORD *)(v6 + 2), 8);
                  *(_DWORD *)(v17 + 216) = *(_DWORD *)(a1 + 308);
                  *(_BYTE *)(v17 + 220) = *(_BYTE *)(a1 + 304);
                  v35 = 4 * (*(_BYTE *)v6 & 0xF);
                  v36 = v35 - 20;
                  *(_WORD *)(v17 + 136) = v36;
                  if ( v35 != 20 )
                  {
                    v37 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v36, 0x65725049u, LowPoolPriority);
                    *(_QWORD *)(v17 + 128) = v37;
                    if ( !v37 )
                    {
                      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v38,
                          L"IPv4 reassembly unfragmentable data (IPNG)");
                      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)v17);
                      ExFreePoolWithTag(v34, 0);
                      goto LABEL_57;
                    }
                    IppIncreaseReassemblySize(
                      v8 + 22408,
                      v17,
                      *(unsigned __int16 *)(v17 + 136),
                      *(unsigned __int16 *)(v17 + 136));
                    RtlCopyMdlToBuffer(
                      *(_QWORD *)(v4 + 32),
                      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
                      *(_QWORD *)(v17 + 128),
                      *(unsigned __int16 *)(v17 + 136),
                      &v44);
                  }
                  v39 = *(_QWORD *)(a1 + 272);
                  *(_QWORD *)(v17 + 144) = *(_QWORD *)v39;
                  *(_DWORD *)(v17 + 152) = *(_DWORD *)(v39 + 8);
                }
                RtlCopyMdlToBuffer(
                  *(_QWORD *)(v4 + 32),
                  *(unsigned int *)(v4 + 40),
                  v46,
                  *(unsigned int *)(v4 + 24),
                  &v44);
                IppReassemblyInsertFragment(v17, NewIrql, (__int64)v34);
                IppIncreaseReassemblySize(v8 + 22408, v17, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
                if ( *(unsigned __int16 *)(v17 + 84) == *(_DWORD *)(v17 + 140) )
                  Ipv4pReassembleDatagram(a1, v17, v16);
                else
                  IppCheckReassemblyQuota((PKSPIN_LOCK)(v8 + 22408), v17, v16);
                result = *(_QWORD *)(a1 + 8);
                *(_DWORD *)(result + 140) = -1073741248;
LABEL_77:
                *(_DWORD *)(a1 + 44) = 59;
                return result;
              }
              if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v31,
                  L"shim for IPv4 reassembly (IPNG)");
            }
            IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)v17);
LABEL_57:
            v10 = v50;
            goto LABEL_58;
          }
        }
        else
        {
          v23 = v49;
          v24 = *(_DWORD *)(v17 + 140);
          v25 = v49 + v22;
          if ( v24 != -1 )
          {
            if ( v25 != v24 )
            {
              v5 = 10;
              goto LABEL_32;
            }
            goto LABEL_48;
          }
          v26 = *(unsigned __int16 *)(v17 + 84);
          *(_DWORD *)(v17 + 140) = v25;
          if ( v26 <= v25 && *(unsigned __int16 *)(v17 + 86) <= v25 )
            goto LABEL_48;
        }
        v5 = 11;
        goto LABEL_32;
      }
    }
  }
  *(_DWORD *)(v2 + 140) = -1073741250;
  return result;
}
