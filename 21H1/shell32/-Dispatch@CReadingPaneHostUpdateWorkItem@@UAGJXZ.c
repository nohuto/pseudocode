/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEE920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsReadingPaneEnabled@@YGHXZ @ 0x69BEEF55 (-IsReadingPaneEnabled@@YGHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z @ 0x69BEF83B (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z.c)
 */

int __stdcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v1; // ebx
  BOOL v2; // ebx
  int v3; // edx
  BOOL v4; // esi
  int v5; // ecx
  int v6; // eax
  IUnknown **v7; // ecx
  int result; // eax
  int v9; // [esp+10h] [ebp-2Ch]
  IUnknown *punk; // [esp+14h] [ebp-28h] BYREF
  BOOL value; // [esp+18h] [ebp-24h] BYREF
  _BYTE v12[28]; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    *(_DWORD *)(*((_DWORD *)this + 16) + 220) = 1;
    v13 = 0;
    punk = 0;
    if ( !*((_DWORD *)this + 11) )
    {
      v1 = -2147467259;
LABEL_28:
      *(_DWORD *)(*((_DWORD *)this + 16) + 220) = 0;
      v13 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
      goto LABEL_29;
    }
    v1 = CMarshaledInterface::_Unmarshal(
           (CReadingPaneHostUpdateWorkItem *)((char *)this + 44),
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&punk,
           1);
    v9 = v1;
    if ( v1 < 0 )
      goto LABEL_28;
    v2 = 0;
    v3 = *(_DWORD *)(*((_DWORD *)this + 16) + 228);
    if ( v3 )
    {
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, int, BOOL *))punk->__vftable[2].AddRef)(
             punk->__vftable[2].AddRef,
             punk,
             v3,
             0x10000000,
             &value) >= 0 )
        v2 = value;
    }
    else
    {
      v2 = 1;
    }
    v4 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", &value) >= 0 && value;
    if ( IsReadingPaneEnabled() && IsReadingPaneVisible(*(IUnknown **)(*((_DWORD *)this + 16) + 224)) )
    {
      if ( !v2 && !*((_DWORD *)this + 15) && v4 )
        goto LABEL_27;
      if ( v4 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 16),
          *((struct IPropertyBag **)this + 17));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v5,
          (const EVENT_DESCRIPTOR *)Shell32_ReadingPaneModule_Load_Start,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v12);
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown *))(**(_DWORD **)(*((_DWORD *)this + 16) + 208) + 12))(
             *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 16) + 208) + 12),
             *(_DWORD *)(*((_DWORD *)this + 16) + 208),
             punk) < 0 )
        goto LABEL_27;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", 1);
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 16) + 208) + 20))(
             *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 16) + 208) + 20),
             *(_DWORD *)(*((_DWORD *)this + 16) + 208));
      v7 = (IUnknown **)*((_DWORD *)this + 16);
      if ( v6 >= 0 )
      {
        IUnknown_Set(v7 + 57, punk);
LABEL_27:
        v1 = v9;
        goto LABEL_28;
      }
    }
    else
    {
      if ( !v4 )
        goto LABEL_27;
      v7 = (IUnknown **)*((_DWORD *)this + 16);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v7, *((struct IPropertyBag **)this + 17));
    goto LABEL_27;
  }
LABEL_29:
  result = v1;
  *(_DWORD *)(*((_DWORD *)this + 16) + 216) = 0;
  return result;
}
