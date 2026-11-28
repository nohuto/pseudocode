/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AAEJXZ @ 0x69957842 (-_OnBrowseObject@CExplorerBrowser@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F (-IsImmersivePicker@@YGHPAUIUnknown@@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z @ 0x698FE910 (-GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z @ 0x69957975 (-ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z.c)
 *     ?IsFolderPicker@@YGHPAUIUnknown@@@Z @ 0x69957B05 (-IsFolderPicker@@YGHPAUIUnknown@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004 (-IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z.c)
 */

HRESULT __thiscall CExplorerBrowser::_BrowseObjectInternal(
        CExplorerBrowser *this,
        struct ITravelLog *a2,
        unsigned int a3)
{
  struct ITravelLog *v4; // ecx
  int v5; // esi
  unsigned int v6; // eax
  HRESULT TravelLog; // edi
  int v8; // eax
  unsigned int v9; // eax
  _WORD *v11; // eax
  ITEMIDLIST *v12; // eax
  ITEMIDLIST *v13; // edi
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_RELATIVE **v16; // [esp+4h] [ebp-2Ch]
  int v17; // [esp+10h] [ebp-20h]
  struct ITravelLog *ppv; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  _BYTE v20[16]; // [esp+1Ch] [ebp-14h] BYREF

  v4 = a2;
  ppv = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
    v4 = ppv;
  }
  v5 = 0;
  v6 = a3 & 0xF000;
  v17 = 0;
  TravelLog = -2147467259;
  pv = 0;
  if ( (a3 & 0xF000) == 0 )
  {
    v8 = SHILClone(v14, v16);
LABEL_5:
    TravelLog = v8;
    goto LABEL_6;
  }
  switch ( v6 )
  {
    case 0x1000u:
      v4 = (struct ITravelLog *)*((_DWORD *)this + 40);
      if ( v4 )
      {
        v8 = SHILCombine(
               (const ITEMIDLIST *)ppv,
               (const ITEMIDLIST *)v4,
               (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
               v14,
               v16);
        goto LABEL_5;
      }
      break;
    case 0x2000u:
      v11 = (_WORD *)*((_DWORD *)this + 40);
      if ( !v11 || !*v11 )
        goto LABEL_17;
      v12 = ILClone(*((LPCITEMIDLIST *)this + 40));
      v13 = v12;
      if ( v12 )
        ILRemoveLastID(v12);
      pv = v13;
      TravelLog = v13 != 0 ? 0 : -2147024882;
      break;
    case 0x4000u:
    case 0x8000u:
      TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 68), &ppv);
      if ( TravelLog >= 0 )
      {
        TravelLog = ((int (__thiscall *)(HRESULT (__stdcall *)(ITravelLog *, IUnknown *, int), struct ITravelLog *, char *, int))ppv->lpVtbl->Travel)(
                      ppv->lpVtbl->Travel,
                      ppv,
                      this != 0 ? (char *)this + 68 : 0,
                      2 * ((a3 & 0xF000) != 0x4000) - 1);
        ((void (__thiscall *)(ULONG (__stdcall *)(ITravelLog *), struct ITravelLog *))ppv->lpVtbl->Release)(
          ppv->lpVtbl->Release,
          ppv);
        v5 = 0;
      }
      v17 = 1;
      break;
    default:
      goto LABEL_17;
  }
LABEL_6:
  if ( pv )
  {
    if ( !IsImmersivePicker(*((IUnknown **)this + 15)) )
    {
      IsFolderPicker((struct IUnknown *)v14);
      if ( ConvertTopViewIDList((const struct _ITEMIDLIST_ABSOLUTE *)&ppv, v15, v16) >= 0 )
      {
        Pidl_Set(&pv, ppv);
        CoTaskMemFree(ppv);
      }
    }
  }
  if ( TravelLog >= 0 && !v17 )
  {
    v9 = a3;
    *((_DWORD *)this + 95) = 0;
    if ( (a3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated((struct IUnknown *)v14, (struct ITravelEntry **)v16) )
      {
        v9 = 0x100000;
      }
      else
      {
        v9 = a3;
        *((_DWORD *)this + 95) = 1;
      }
    }
    if ( (*((_BYTE *)this + 144) & 8) == 0 && (v9 & 0x100000) == 0 )
      v5 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(this, (struct _ITEMIDLIST_ABSOLUTE *)pv, v5);
    CoTaskMemFree(pv);
  }
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v4,
      (const EVENT_DESCRIPTOR *)Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      (int)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  return TravelLog;
}
