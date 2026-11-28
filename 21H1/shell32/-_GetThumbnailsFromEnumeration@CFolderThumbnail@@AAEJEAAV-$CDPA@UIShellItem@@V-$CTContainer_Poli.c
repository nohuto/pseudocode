/*
 * XREFs of ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C457F6
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA (-_GetThumbnails@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShe.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 */

int __thiscall CFolderThumbnail::_GetThumbnailsFromEnumeration(IUnknown **this, unsigned __int8 a2, HDPA *a3)
{
  unsigned int v4; // edi
  HRESULT v5; // ebx
  HRESULT v6; // eax
  HDPA v7; // esi
  int v8; // ecx
  unsigned int v9; // ebx
  int ShouldContinue; // eax
  int v11; // eax
  void **Ptr; // eax
  int v13; // ecx
  void *v14; // edi
  INT_PTR v16; // [esp-4h] [ebp-38h]
  HRESULT v17; // [esp+14h] [ebp-20h]
  int v19; // [esp+1Ch] [ebp-18h]
  void *v20; // [esp+20h] [ebp-14h] BYREF
  HDPA hdpa[3]; // [esp+24h] [ebp-10h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v4 = a2;
  v22 = 0;
  hdpa[0] = DPA_Create(a2 + 1);
  if ( !hdpa[0] )
    return -2147467259;
  v6 = CFolderThumbnail::_GetItemsToExtract(this, a2, (int)hdpa);
  v7 = hdpa[0];
  v5 = v6;
  v17 = v6;
  if ( v6 >= 0 )
  {
    v8 = hdpa[0] ? *(_DWORD *)hdpa[0] : 0;
    if ( v8 > 0 )
    {
      v9 = 0;
      v19 = 0;
      ShouldContinue = CRunnableTask::ShouldContinue((CRunnableTask *)this);
      while ( ShouldContinue >= 0 )
      {
        v11 = v7 ? *(_DWORD *)v7 : 0;
        if ( (int)v9 >= v11 || v9 >= v4 )
          break;
        LODWORD(v16) = v9;
        Ptr = (void **)g_pfn_DPA_GetPtr(v7, v16);
        LOBYTE(v22) = 1;
        v14 = *Ptr;
        v20 = v14;
        if ( v14 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 4))(*(_DWORD *)(*(_DWORD *)v14 + 4), v14);
          v9 = v19;
        }
        if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, v14, v13) >= 0 )
          v20 = 0;
        LOBYTE(v22) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
        v19 = ++v9;
        ShouldContinue = CRunnableTask::ShouldContinue((CRunnableTask *)this);
        v4 = a2;
      }
      v5 = v17;
    }
  }
  if ( v7 )
  {
    DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_DeleteCB<CEnumExtract>, 0);
    hdpa[0] = 0;
  }
  return v5;
}
