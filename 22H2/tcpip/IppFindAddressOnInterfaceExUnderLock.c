/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C00300EC
 * Callers:
 *     IppFindAddressOnInterfaceEx @ 0x1C003007C (IppFindAddressOnInterfaceEx.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00617BC (IppUpdateAddressTypeUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097DC0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C015586C (IppDeleteBroadcastAddressForRoute.c)
 *     IppHandleWolContextEviction @ 0x1C016439C (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0163858 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(char *a1, char *a2)
{
  char *v4; // rdi
  TABLE_SEARCH_RESULT v5; // r12d
  char *v6; // rbx
  size_t v7; // r15
  TABLE_SEARCH_RESULT v8; // eax
  char *v9; // rdi
  TABLE_SEARCH_RESULT v10; // eax
  char *v11; // rdi
  size_t v13; // r15
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  size_t v17; // rsi
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+30h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+40h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  NodeOrParent = 0LL;
  v4 = a1 + 608;
  SearchResult = TableEmptyTree;
  v5 = TableInsertAsLeft;
  v6 = (char *)*((_QWORD *)a1 + 76);
  if ( *((_QWORD *)a1 + 77) )
  {
    if ( v6 == v4 )
    {
LABEL_7:
      v6 = 0LL;
      v8 = TableInsertAsLeft;
    }
    else
    {
      v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v6 + 144, a2, v7) )
      {
        v6 = *(char **)v6;
        if ( v6 == v4 )
          goto LABEL_7;
      }
      v8 = TableFoundNode;
      v4 = v6;
    }
    NodeOrParent = v4;
    SearchResult = v8;
  }
  else
  {
    v14 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)a1 + 76),
                    a2 - 112,
                    &NodeOrParent,
                    &SearchResult);
    if ( v14 )
      v6 = v14 - 32;
    else
      v6 = 0LL;
  }
  if ( !v6 )
  {
    NodeOrParent = 0LL;
    v9 = a1 + 656;
    SearchResult = TableEmptyTree;
    v6 = (char *)*((_QWORD *)a1 + 82);
    if ( *((_QWORD *)a1 + 83) )
    {
      if ( v6 == v9 )
      {
LABEL_12:
        v6 = 0LL;
        v10 = TableInsertAsLeft;
      }
      else
      {
        v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v6 + 32, a2, v13) )
        {
          v6 = *(char **)v6;
          if ( v6 == v9 )
            goto LABEL_12;
        }
        v10 = TableFoundNode;
        v9 = v6;
      }
      NodeOrParent = v9;
      SearchResult = v10;
    }
    else
    {
      v15 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a1 + 82), a2, &NodeOrParent, &SearchResult);
      v6 = v15 ? v15 - 32 : 0LL;
    }
    if ( !v6 )
    {
      NodeOrParent = 0LL;
      v11 = a1 + 632;
      SearchResult = TableEmptyTree;
      v6 = (char *)*((_QWORD *)a1 + 79);
      if ( *((_QWORD *)a1 + 80) )
      {
        if ( v6 == v11 )
        {
LABEL_17:
          v6 = 0LL;
        }
        else
        {
          v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v6 + 32, a2, v17) )
          {
            v6 = *(char **)v6;
            if ( v6 == v11 )
              goto LABEL_17;
          }
          v5 = TableFoundNode;
          v11 = v6;
        }
        NodeOrParent = v11;
        SearchResult = v5;
      }
      else
      {
        v16 = (char *)RtlLookupElementGenericTableFullAvl(
                        *((PRTL_AVL_TABLE *)a1 + 79),
                        a2,
                        &NodeOrParent,
                        &SearchResult);
        v6 = v16 ? v16 - 32 : 0LL;
      }
      if ( !v6 )
        return 0LL;
    }
  }
  CarAcquireCacheAwareReference(*((_QWORD *)v6 - 5), 1LL);
  return (__int64)(v6 - 72);
}
