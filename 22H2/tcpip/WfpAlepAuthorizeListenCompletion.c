/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C0136DC0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C008DEF0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01368E0 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  __int16 Next; // r8
  __int64 v3; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v5; // rdx
  _SLIST_ENTRY *v6; // rcx
  _SLIST_ENTRY *v7; // rdx
  unsigned int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rbx

  Next = (__int16)ListEntry[14].Next;
  v3 = *((_QWORD *)&ListEntry[13].Next + 1);
  BYTE1(ListEntry[5].Next) = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyListen(ListEntry[1].Next, v3, Next, (__int64)ListEntry, 0);
  v5 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_8;
    v6 = ListEntry[1].Next;
    if ( ((__int64)v6[2].Next & 0x4000) == 0 )
      goto LABEL_8;
    v7 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[13].Next + 1);
    if ( v7 && (HIDWORD(v6[2].Next) & 0x10) == 0 )
      v6[30].Next = v7;
    *((_WORD *)&v6[2].Next + 5) = ListEntry[14].Next;
    result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                             (__int64)ListEntry[1].Next,
                             *((_WORD *)&ListEntry[1].Next[2].Next + 4),
                             (__int64)WfpAlepAuthorizeListenSecureCompletion,
                             ListEntry,
                             0LL);
    v5 = (__int64)result;
    if ( (int)result < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v5);
      v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v9 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v10 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v8 < *(_DWORD *)authorizeContextPPLookasideList )
        v10 = v8;
      v11 = *(_QWORD *)(v9 + 8 * v10);
      if ( !*(_BYTE *)(v11 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v9 + 8 * v10));
      ++*(_DWORD *)(v11 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v11 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v11 + 56))(ListEntry, v11);
      }
    }
  }
  return result;
}
