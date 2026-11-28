/*
 * XREFs of NtfsAllocateAttribute @ 0x1C0144AB4
 * Callers:
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     PushIndexRoot @ 0x1C01475C0 (PushIndexRoot.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018EC8C (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0019E20 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C002142C (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsAllocateClusters @ 0x1C01160DC (NtfsAllocateClusters.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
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
  char v19; // r13
  char AttributeWithAllocation; // al
  __int64 v21; // rcx
  char v22; // si
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  signed __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r8d
  void *v33[12]; // [rsp+0h] [rbp-60h] BYREF
  char v34; // [rsp+60h] [rbp+0h]
  char v35; // [rsp+61h] [rbp+1h]
  __int64 v36; // [rsp+68h] [rbp+8h] BYREF
  int v37; // [rsp+70h] [rbp+10h]
  _QWORD v38[2]; // [rsp+78h] [rbp+18h] BYREF

  v38[1] = a4;
  v37 = a3;
  v36 = 0LL;
  v12 = *(_QWORD *)(a2 + 168);
  v38[0] = *(int *)(*(_QWORD *)(v12 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_4;
  v13 = *(_DWORD *)(a2 + 436);
  if ( v13 )
  {
    v29 = v13 - 1;
    v30 = -v13;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_4;
    v31 = *(_QWORD *)(a2 + 176);
    v32 = *(_DWORD *)(v31 + 4816);
    if ( v32 >= 16 << *(_DWORD *)(v31 + 488) )
      v32 = 16 << *(_DWORD *)(v31 + 488);
    v29 = (int)(v32 - 1);
    v30 = -v32;
  }
  a8 = v30 & (a8 + v29);
LABEL_4:
  v14 = a9;
  if ( a9 )
  {
    v15 = 1;
    v34 = 1;
  }
  else
  {
    v34 = 0;
    v14 = v33;
    memset(v33, 0, 0x58uLL);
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
    v24 = *(_QWORD *)(a2 + 448);
    v25 = 0LL;
    if ( v24 <= 0 )
      v25 = *(_QWORD *)(a2 + 448);
    if ( v25 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v16 & 0x20000) != 0 )
      {
        if ( v24 >= v25 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v25 )
            goto LABEL_42;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v26 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v26 < *(_QWORD *)(a2 + 448) )
                *(_QWORD *)(a2 + 448) = v26;
            }
            goto LABEL_42;
          }
        }
        *(_QWORD *)(a2 + 448) = v25;
      }
LABEL_42:
      *(_QWORD *)(a2 + 40) = v25;
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  v23 = *(_DWORD *)(a2 + 184);
  if ( (v23 & 0x200) != 0 )
    v23 = *(_DWORD *)(a2 + 184);
  if ( (v23 & 0x20000) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 448);
    if ( v27 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v27 > 0) )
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
  v36 = v18;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    NtfsAllocateClusters(a1, *(_QWORD *)(v12 + 96), a2, 0LL, v37 != 128, v36, 0LL, 0, 0, 0, (__int64)&v36);
    v38[0] += v36 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 488LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v12, (__int64)v38, a7, 1);
  v19 = v34;
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a5, a7, v34, v14);
  v22 = AttributeWithAllocation;
  v35 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v36 < v18) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2, v36, v18 - v36, 0, 0LL);
    v36 = v18;
    v22 = 1;
    v35 = 1;
  }
  if ( !v19 )
    NtfsCleanupAttributeContext(v21, v14);
  if ( !v22 || v18 > v36 )
    return 0;
  return v15;
}
