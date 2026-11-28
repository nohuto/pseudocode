/*
 * XREFs of ?_StartSearch@CAutoComplete@@IAEHPBG@Z @ 0x69BA2B16
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z @ 0x69C55526 (-StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z.c)
 */

const struct _ITEMIDLIST_ABSOLUTE *__thiscall CAutoComplete::_StartSearch(CAutoComplete *this, unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // esi
  const struct _ITEMIDLIST_ABSOLUTE *started; // edi
  HWND v5; // eax
  _DWORD **v6; // ecx
  LPARAM v8; // [esp+0h] [ebp-30h]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(a2);
  started = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v5 = (HWND)*((_DWORD *)this + 294);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, v8);
    v6 = (_DWORD **)*((_DWORD *)this + 280);
    ppidl = 0;
    if ( v6 )
    {
      v10 = 0;
      v12 = 0;
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
             **v6,
             v6,
             &_GUID_2ce15729_376f_4372_ad30_4148a6326ee8,
             &v10) >= 0 )
      {
        punk[0] = 0;
        LOBYTE(v12) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)v10 + 44))(
               *(_DWORD *)(*(_DWORD *)v10 + 44),
               v10,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               punk) >= 0 )
          SHGetIDListFromObject(punk[0], &ppidl);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
      }
      v12 = 2;
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      v12 = -1;
      started = (const struct _ITEMIDLIST_ABSOLUTE *)ppidl;
      v3 = a2;
    }
    started = (const struct _ITEMIDLIST_ABSOLUTE *)CACJobManager::StartSearch(
                                                     *((CACJobManager **)this + 9),
                                                     started,
                                                     v3,
                                                     *((struct IEnumString **)this + 278),
                                                     *((struct IACList **)this + 279),
                                                     *((_DWORD *)this + 290),
                                                     (unsigned int)v6);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v3);
  return started;
}
