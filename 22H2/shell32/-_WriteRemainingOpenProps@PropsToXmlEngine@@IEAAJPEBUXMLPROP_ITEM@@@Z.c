/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B6C98
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B6E64 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     DPA_Search @ 0x1801000C0 (DPA_Search.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1804B4900 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1804B4984 (-_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$CTContain.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1804B67C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(struct CXPContext **this, const struct XMLPROP_ITEM *a2)
{
  int v4; // ebx
  struct CXPContext *i; // rdi
  struct _DPA *v6; // rax
  struct CXPContext *j; // rdx
  unsigned int k; // r14d
  void *pFind; // [rsp+30h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *this; !*((_QWORD *)i + 7); i = *(struct CXPContext **)i )
    ;
  if ( *((_QWORD *)i + 5) )
  {
    v6 = g_pfn_DPA_Create(10);
    hdpa = v6;
    if ( v6 )
    {
      for ( j = *this; !*((_QWORD *)j + 7); j = *(struct CXPContext **)j )
        ;
      v4 = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, *((_QWORD *)j + 1), &hdpa);
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)i + 5) + 40LL))(
                 *((_QWORD *)i + 5),
                 &v12);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v12 )
              break;
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)i + 5) + 48LL))(
                   *((_QWORD *)i + 5),
                   k,
                   &pFind);
            if ( v4 >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
                v4 = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
      v6 = hdpa;
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      hdpa = 0LL;
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v4;
}
