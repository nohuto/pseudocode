/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E6020
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1800E7748 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180041D94 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800E0D60 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800E5BA8 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E615C (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800E7534 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x1800E76B4 (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800EEA10 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1805319C8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3)
{
  int v4; // r15d
  __int64 v5; // rcx
  int v7; // ebx
  HRESULT TravelLog; // esi
  int v9; // r13d
  int v10; // r14d
  HRESULT v11; // eax
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 v15; // r8
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct ITravelLog *v17[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = a3;
  v5 = 1LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      1LL,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v7 = 0;
  pv = 0LL;
  TravelLog = -2147467259;
  v9 = 0;
  v10 = v4 & 0xF000;
  if ( (v4 & 0xF000) == 0 )
  {
    v11 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
LABEL_5:
    TravelLog = v11;
    goto LABEL_6;
  }
  if ( v10 != 4096 )
  {
    if ( v10 != 0x2000 )
    {
      if ( v10 != 0x4000 && v10 != 0x8000 )
        goto LABEL_19;
      TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), v17);
      if ( TravelLog >= 0 )
      {
        v15 = 0xFFFFFFFFLL;
        if ( v10 != 0x4000 )
          v15 = 1LL;
        TravelLog = ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v17[0]->lpVtbl->Travel)(
                      v17[0],
                      ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
                      v15);
        ((void (__fastcall *)(struct ITravelLog *))v17[0]->lpVtbl->Release)(v17[0]);
      }
      v9 = 1;
      goto LABEL_6;
    }
    v5 = *((_QWORD *)this + 39);
    if ( !v5 || !*(_WORD *)v5 )
      goto LABEL_19;
    v11 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v5, (struct _ITEMIDLIST_RELATIVE **)&pv);
    goto LABEL_5;
  }
  v5 = *((_QWORD *)this + 39);
  if ( v5 )
  {
    v11 = SHILCombine((const ITEMIDLIST *)v5, (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !IsImmersivePicker(*((IUnknown **)this + 15)) )
  {
    v12 = IsFolderPicker(*((struct IUnknown **)this + 15));
    v13 = 0LL;
    if ( !v12 )
      v13 = (const unsigned __int16 *)*((_QWORD *)this + 59);
    if ( (int)ConvertTopViewIDList((LPCITEMIDLIST)pv, v13, (struct _ITEMIDLIST_ABSOLUTE **)v17) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&pv, (const ITEMIDLIST *)v17[0]);
      CoTaskMemFree(v17[0]);
    }
  }
  if ( TravelLog >= 0 && !v9 )
  {
    *((_DWORD *)this + 164) = 0;
    if ( (v4 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(
             (struct IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 16)),
             0LL) )
      {
        v4 = 0x100000;
      }
      else
      {
        *((_DWORD *)this + 164) = 1;
      }
    }
    if ( (*((_BYTE *)this + 288) & 8) == 0 && (v4 & 0x100000) == 0 )
      v7 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v7);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return (unsigned int)TravelLog;
}
