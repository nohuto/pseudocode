/*
 * XREFs of ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 *     ??0CAppInfo@@QAE@PAUIAssocHandler@@@Z @ 0x69BA3CB2 (--0CAppInfo@@QAE@PAUIAssocHandler@@@Z.c)
 *     ??_GCAppInfo@@QAEPAXI@Z @ 0x69BA3E84 (--_GCAppInfo@@QAEPAXI@Z.c)
 *     ?Init@CAppInfo@@QAEHXZ @ 0x69BA45C9 (-Init@CAppInfo@@QAEHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x69BA5007 (-PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV-$CDPA@UIAssocHandler@@V.c)
 */

HRESULT __thiscall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *pszExtra)
{
  HRESULT v2; // ebx
  int v3; // eax
  HDPA v4; // esi
  int i; // edi
  int v6; // eax
  HANDLE ProcessHeap; // eax
  CAppInfo *v8; // eax
  struct IAssocHandler *Ptr; // eax
  CAppInfo *v10; // eax
  CAppInfo *v11; // edi
  unsigned int v12; // ecx
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-48h]
  INT_PTR v16; // [esp-4h] [ebp-48h]
  _BYTE v17[12]; // [esp+14h] [ebp-30h] BYREF
  void *lpMem; // [esp+20h] [ebp-24h]
  HDPA *v19; // [esp+24h] [ebp-20h]
  CAppInfo *v20; // [esp+28h] [ebp-1Ch]
  IEnumAssocHandlers *ppEnumHandler; // [esp+2Ch] [ebp-18h] BYREF
  int v22; // [esp+30h] [ebp-14h]
  HDPA hdpa[3]; // [esp+34h] [ebp-10h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  v19 = this;
  v2 = SHAssocEnumHandlers(pszExtra, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v2 >= 0 )
  {
    hdpa[0] = 0;
    v24 = 0;
    v3 = PopulateSortedListFromIEnumAssocHandlers(ppEnumHandler, hdpa);
    v4 = hdpa[0];
    v2 = v3;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; i = v22 + 1 )
      {
        v22 = i;
        v6 = v4 ? *(_DWORD *)v4 : 0;
        if ( i >= v6 )
          break;
        LODWORD(v15) = 20;
        ProcessHeap = GetProcessHeap();
        v8 = (CAppInfo *)HeapAlloc(ProcessHeap, 8u, v15);
        v20 = v8;
        if ( !v8 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
          _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        lpMem = v8;
        LODWORD(v16) = i;
        LOBYTE(v24) = 1;
        Ptr = (struct IAssocHandler *)g_pfn_DPA_GetPtr(v4, v16);
        v10 = CAppInfo::CAppInfo(v20, Ptr);
        v11 = v10;
        LOBYTE(v24) = 0;
        if ( v10 )
        {
          if ( CAppInfo::Init(v10)
            && CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v19, v11, v12) >= 0 )
          {
            v11 = 0;
          }
          if ( v11 )
            CAppInfo::`scalar deleting destructor'((LPVOID *)v11, v12);
        }
      }
      if ( v4 )
      {
        DPA_DestroyCallback(
          v4,
          CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
          0);
        v4 = 0;
        hdpa[0] = 0;
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IEnumAssocHandlers *), IEnumAssocHandlers *))ppEnumHandler->lpVtbl->Release)(
      ppEnumHandler->lpVtbl->Release,
      ppEnumHandler);
    if ( v4 )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(hdpa);
  }
  return v2;
}
