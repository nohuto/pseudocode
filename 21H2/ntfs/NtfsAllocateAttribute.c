/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00DC0CC
 * Callers:
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C0002D90 (NtfsConditionallyUpdateQuota.c)
 *     NtfsSnapshotScbInternal @ 0x1C0014E10 (NtfsSnapshotScbInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateClusters @ 0x1C01162E8 (NtfsAllocateClusters.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        void **a9)
{
  __int64 v12; // r13
  int v13; // edx
  void **v14; // r12
  char v15; // r14
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdi
  int v19; // esi
  char v20; // r13
  char AttributeWithAllocation; // al
  __int64 v22; // rcx
  char v23; // si
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rcx
  signed __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r8d
  void *v34[12]; // [rsp+0h] [rbp-60h] BYREF
  char v35; // [rsp+60h] [rbp+0h]
  char v36; // [rsp+61h] [rbp+1h]
  __int64 v37; // [rsp+68h] [rbp+8h] BYREF
  int v38; // [rsp+70h] [rbp+10h]
  __int64 v39; // [rsp+78h] [rbp+18h] BYREF
  int v40[2]; // [rsp+80h] [rbp+20h]

  *(_QWORD *)v40 = a4;
  v38 = a3;
  v37 = 0LL;
  v12 = *(_QWORD *)(a2 + 168);
  v39 = *(int *)(*(_QWORD *)(v12 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_4;
  v13 = *(_DWORD *)(a2 + 436);
  if ( v13 )
  {
    v30 = v13 - 1;
    v31 = -v13;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_4;
    v32 = *(_QWORD *)(a2 + 176);
    v33 = *(_DWORD *)(v32 + 4816);
    if ( v33 >= 16 << *(_DWORD *)(v32 + 488) )
      v33 = 16 << *(_DWORD *)(v32 + 488);
    v30 = (int)(v33 - 1);
    v31 = -v33;
  }
  a8 = v31 & (a8 + v30);
LABEL_4:
  v14 = a9;
  if ( a9 )
  {
    v15 = 1;
    v35 = 1;
  }
  else
  {
    v35 = 0;
    v14 = v34;
    memset(v34, 0, 0x58uLL);
    v15 = 1;
  }
  v16 = *(_DWORD *)(a2 + 184);
  if ( (v16 & 0x200) != 0 )
    goto LABEL_7;
  if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
    *(_QWORD *)(a2 + 448) = 0LL;
  if ( (v16 & 0x20000) != 0 && *(__int64 *)(a2 + 24) > 0 && *(__int64 *)(a2 + 448) > 0 )
    *(_QWORD *)(a2 + 448) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( (v16 & 0x20000) != 0 && *(__int64 *)(a2 + 32) < 0 )
  {
    v25 = *(_QWORD *)(a2 + 448);
    v26 = 0LL;
    if ( v25 <= 0 )
      v26 = *(_QWORD *)(a2 + 448);
    if ( v26 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v16 & 0x20000) != 0 )
      {
        if ( v25 >= v26 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v26 )
            goto LABEL_43;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v27 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v27 < *(_QWORD *)(a2 + 448) )
                *(_QWORD *)(a2 + 448) = v27;
            }
            goto LABEL_43;
          }
        }
        *(_QWORD *)(a2 + 448) = v26;
      }
LABEL_43:
      *(_QWORD *)(a2 + 40) = v26;
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  v24 = *(_DWORD *)(a2 + 184);
  if ( (v24 & 0x200) != 0 )
    v24 = *(_DWORD *)(a2 + 184);
  if ( (v24 & 0x20000) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 448);
    if ( v28 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v28 > 0) )
      *(_QWORD *)(a2 + 448) = 0LL;
  }
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_7:
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 184) & 0x220) != 0x220 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v17 = *(_QWORD *)(v12 + 96);
  if ( v12 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL) && a3 == 32 )
  {
    a8 = 0x40000LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_22adf3c4bc1e396788e3cff96ddcd262_Traceguids,
        a1,
        a2);
      v17 = *(_QWORD *)(v12 + 96);
    }
  }
  v18 = (a8 + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488);
  v37 = v18;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v19 = v38;
    NtfsAllocateClusters(a1, *(_QWORD *)(v12 + 96), a2, 0, v38 != 128, v37, 0LL, 0, 0, 0, (__int64)&v37);
    v39 += v37 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL);
  }
  else
  {
    v19 = v38;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v12, (__int64)&v39, a7, 1);
  v20 = v35;
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v19, v40[0], a5, a7, v35, v14);
  v23 = AttributeWithAllocation;
  v36 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v37 < v18) )
  {
    NtfsAddAllocation(a1, v18 - v37, 0, 0LL);
    v37 = v18;
    v23 = 1;
    v36 = 1;
  }
  if ( !v20 )
    NtfsCleanupAttributeContext(v22, v14);
  if ( !v23 || v18 > v37 )
    return 0;
  return v15;
}
