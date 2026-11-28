/*
 * XREFs of ?_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z @ 0x69B6705A
 * Callers:
 *     ?Next@CMergedFldrEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B645E0 (-Next@CMergedFldrEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@ABEHXZ @ 0x69B6794E (-_ObjectCount@CMergedFolder@@ABEHXZ.c)
 */

int __userpurge CMergedFolder::_GetPidl@<eax>(
        HDPA *this@<ecx>,
        int a2@<edi>,
        int *a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  int v7; // edi
  int v8; // eax
  int *v9; // edx
  unsigned __int16 **Ptr; // eax
  bool v11; // zf
  INT_PTR v12; // [esp-Ch] [ebp-1Ch]

  *a5 = 0;
  if ( !this[19] )
  {
    CMergedFolder::_AcquireObjects((CMergedFolder *)this);
    if ( !this[19] )
      return -2147024882;
  }
  HIDWORD(v12) = a2;
  v7 = 1;
  while ( 1 )
  {
    v8 = CMergedFolder::_ObjectCount((CMergedFolder *)this);
    if ( *v9 >= v8 )
      break;
    if ( this[19] )
    {
      LODWORD(v12) = *v9;
      Ptr = (unsigned __int16 **)g_pfn_DPA_GetPtr(this[19], v12);
    }
    else
    {
      Ptr = 0;
    }
    if ( Ptr )
    {
      if ( (a4 & 0x800) != 0
        || ((((unsigned int)*Ptr >> 19) & 1) == 0 || (a4 & 0x80) != 0)
        && ((((unsigned int)*Ptr >> 29) & 1) == 0 ? (v11 = (a4 & 0x40) == 0) : (v11 = (a4 & 0x20) == 0), !v11) )
      {
        v7 = SHILCloneFirst(Ptr[2], (int *)a5);
        if ( v7 >= 0 )
          CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, a5);
        return v7;
      }
      ++*a3;
    }
  }
  return v7;
}
