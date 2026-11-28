/*
 * XREFs of ?DoWork@CGetCommandStateTask@@UAGJXZ @ 0x69B60F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z @ 0x698C83AC (-Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z.c)
 *     ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E (-_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GExplorerCommandItem@@QAEPAXI@Z @ 0x69B60E23 (--_GExplorerCommandItem@@QAEPAXI@Z.c)
 */

int __stdcall CGetCommandStateTask::DoWork(CGetCommandStateTask *this)
{
  HANDLE ProcessHeap; // eax
  LPVOID *v2; // eax
  HRESULT RegDataDrivenCommand; // esi
  LPVOID *v4; // eax
  LPVOID *v5; // edi
  unsigned int v6; // ecx
  void *v8; // ecx
  __int128 v9; // [esp-8h] [ebp-54h]
  _BYTE v10[12]; // [esp+10h] [ebp-3Ch] BYREF
  LPVOID *wParam; // [esp+1Ch] [ebp-30h]
  void *wParam_4; // [esp+20h] [ebp-2Ch] BYREF
  IUnknown *punkSite; // [esp+24h] [ebp-28h] BYREF
  struct IShellItemArray *v14; // [esp+28h] [ebp-24h] BYREF
  IUnknown *v15; // [esp+2Ch] [ebp-20h] BYREF
  IUnknown *v16; // [esp+30h] [ebp-1Ch] BYREF
  void *v17; // [esp+34h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+38h] [ebp-14h] BYREF
  int v19; // [esp+48h] [ebp-4h]

  DWORD1(v9) = 36;
  ProcessHeap = GetProcessHeap();
  v2 = (LPVOID *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v9 + 4));
  wParam = v2;
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  memset(v2, 0, 0x24u);
  RegDataDrivenCommand = 0;
  v14 = 0;
  v19 = 0;
  if ( *((_DWORD *)this + 13) )
  {
    v14 = 0;
    RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                             (CGetCommandStateTask *)((char *)this + 52),
                             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             (void **)&v14,
                             1);
    if ( RegDataDrivenCommand < 0 )
      goto LABEL_25;
  }
  v15 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    v15 = 0;
    RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                             (CGetCommandStateTask *)((char *)this + 56),
                             &_GUID_00000000_0000_0000_c000_000000000046,
                             (void **)&v15,
                             1);
  }
  if ( RegDataDrivenCommand >= 0 )
  {
    v16 = 0;
    LOBYTE(v19) = 2;
    if ( *((_DWORD *)this + 20) )
    {
      RegDataDrivenCommand = GetRegDataDrivenCommand(
                               0,
                               *((_DWORD *)this + 20),
                               *((_DWORD *)this + 21),
                               &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                               &v16);
    }
    else
    {
      wParam_4 = 0;
      RegDataDrivenCommand = SHBindToObject(
                               0,
                               *((LPCITEMIDLIST *)this + 12),
                               0,
                               &_GUID_000214e6_0000_0000_c000_000000000046,
                               &wParam_4);
      if ( RegDataDrivenCommand >= 0 )
      {
        punkSite = 0;
        LOBYTE(v19) = 4;
        RegDataDrivenCommand = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, IUnknown **))(*(_DWORD *)wParam_4
                                                                                                  + 32))(
                                 *(_DWORD *)(*(_DWORD *)wParam_4 + 32),
                                 wParam_4,
                                 0,
                                 &_GUID_000214e3_0000_0000_c000_000000000046,
                                 &punkSite);
        if ( RegDataDrivenCommand >= 0 )
        {
          punk[0] = 0;
          RegDataDrivenCommand = _GetCommandFolder((void **)punk);
          if ( RegDataDrivenCommand >= 0 )
          {
            IUnknown_SetSite(punk[0], punkSite);
            v17 = 0;
            LOBYTE(v19) = 6;
            if ( *((_DWORD *)this + 11) )
              RegDataDrivenCommand = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD, GUID *, void **))punk[0]->__vftable[1].Release)(
                                       punk[0]->__vftable[1].Release,
                                       punk[0],
                                       *((_DWORD *)this + 11),
                                       0,
                                       &_GUID_000214e6_0000_0000_c000_000000000046,
                                       &v17);
            else
              ATL::AtlComPtrAssign(&v17, (int)punk[0]);
            if ( RegDataDrivenCommand >= 0 )
              RegDataDrivenCommand = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, GUID *, IUnknown **))(*(_DWORD *)v17 + 20))(
                                       *(_DWORD *)(*(_DWORD *)v17 + 20),
                                       v17,
                                       *((_DWORD *)this + 10),
                                       0,
                                       &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                       &v16);
            IUnknown_SetSite(punk[0], 0);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punkSite);
      }
      LOBYTE(v19) = 2;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&wParam_4);
    }
    if ( RegDataDrivenCommand >= 0 )
      RegDataDrivenCommand = ExplorerCommandItem::Init((ExplorerCommandItem *)wParam, v16, v15, v14, 1);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  }
  LOBYTE(v19) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  if ( RegDataDrivenCommand < 0 )
  {
LABEL_25:
    v4 = wParam;
    v5 = wParam;
    *wParam = (LPVOID)*((_DWORD *)this + 15);
    *++v5 = (LPVOID)*((_DWORD *)this + 16);
    *++v5 = (LPVOID)*((_DWORD *)this + 17);
    v5[1] = (LPVOID)*((_DWORD *)this + 18);
    v4[5] = (LPVOID)2;
  }
  else
  {
    v4 = wParam;
  }
  DWORD1(v9) = *((_DWORD *)this + 22);
  LODWORD(v9) = v4;
  if ( !PostMessageW(*((HWND *)this + 19), 0x405u, v9, *((LPARAM *)&v9 + 1)) )
    ExplorerCommandItem::`scalar deleting destructor'(wParam, v6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return -2147467259;
}
