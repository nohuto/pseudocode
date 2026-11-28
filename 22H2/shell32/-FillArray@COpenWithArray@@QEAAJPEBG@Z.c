/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803D0F54
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180012110 (SHAssocEnumHandlers.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803D0AB0 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1803D13A0 (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803D1F54 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  HDPA v5; // rbx
  int i; // ebp
  int v7; // eax
  IEnumAssocHandlers *v8; // rdi
  struct IEnumAssocHandlersVtbl *Ptr; // rax
  HDPA hdpa; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    hdpa = 0LL;
    v4 = ppEnumHandler;
    v3 = PopulateSortedListFromIEnumAssocHandlers(ppEnumHandler, &hdpa);
    v5 = hdpa;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *(_DWORD *)v5 : 0;
        if ( i >= v7 )
          break;
        v8 = (IEnumAssocHandlers *)operator new(0x28uLL);
        ppEnumHandler = v8;
        if ( v8 )
        {
          Ptr = (struct IEnumAssocHandlersVtbl *)g_pfn_DPA_GetPtr(v5, i);
          v8->lpVtbl = Ptr;
          v8[1].lpVtbl = 0LL;
          v8[2].lpVtbl = 0LL;
          v8[3].lpVtbl = 0LL;
          LODWORD(v8[4].lpVtbl) = -1;
          (*((void (__fastcall **)(struct IEnumAssocHandlersVtbl *))Ptr->QueryInterface + 1))(Ptr);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          if ( (unsigned int)CAppInfo::Init((CAppInfo *)v8) && DPA_InsertPtr(*this, 0x7FFFFFFF, v8) != -1 )
            v8 = 0LL;
          if ( v8 )
            CAppInfo::`scalar deleting destructor'((LPVOID *)&v8->lpVtbl);
        }
      }
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v5 = 0LL;
        hdpa = 0LL;
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v3;
}
