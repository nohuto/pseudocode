/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1C00272BC
 * Callers:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0027224 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097A40 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0163798 (IppFindAndDereferenceMulticastGroup.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0163858 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0163DC0 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  PRTL_AVL_TABLE Parent; // rbx
  __int64 v7; // rdi
  _RTL_AVL_TABLE *v9; // rsi
  size_t v10; // r14
  __int64 v11; // r15
  int v12; // eax
  char *v14; // rax

  Parent = *(PRTL_AVL_TABLE *)a1;
  v7 = 0LL;
  v9 = (_RTL_AVL_TABLE *)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( Parent == (PRTL_AVL_TABLE)a1 )
    {
LABEL_6:
      Parent = 0LL;
      v12 = 2;
    }
    else
    {
      v10 = a4;
      v11 = a3;
      while ( memcmp((char *)Parent + v11, a2, v10) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == v9 )
          goto LABEL_6;
      }
      v12 = 1;
      v9 = Parent;
    }
    *NodeOrParent = v9;
    *SearchResult = v12;
    return Parent;
  }
  else
  {
    v14 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, &a2[-a3 + 32], NodeOrParent, SearchResult);
    if ( v14 )
      return (PRTL_AVL_TABLE)(v14 - 32);
    return (PRTL_AVL_TABLE)v7;
  }
}
