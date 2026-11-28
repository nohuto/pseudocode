/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ @ 0x698BA22A
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFilePickerComponentAvailable@@YG_NPAUIUnknown@@ABU_GUID@@@Z @ 0x698B68E9 (-IsFilePickerComponentAvailable@@YG_NPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ?Release@CCallbackPropertyBag@@UAGKXZ @ 0x698BA8E0 (-Release@CCallbackPropertyBag@@UAGKXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  _DWORD *v2; // esi
  unsigned int (__stdcall *v3)(CCallbackPropertyBag *__hidden); // esi
  struct _GUID v4; // [esp-Ch] [ebp-28h]
  unsigned int *v5; // [esp+4h] [ebp-18h]
  IPropertyBag *propBag; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  v2 = (_DWORD *)((char *)this + 160);
  if ( IsFilePickerComponentAvailable(*((IUnknown **)this + 35)) )
  {
    *v2 = 0;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 35),
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", (BOOL *)this + 40);
      v3 = *(unsigned int (__stdcall **)(CCallbackPropertyBag *__hidden))(*(_DWORD *)ppvOut + 8);
      if ( v3 == CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
      else
        ((void (__thiscall *)(_DWORD, void *))v3)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    if ( !*((_DWORD *)this + 40) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 35),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_ReadBOOL(propBag, L"NoFolderBand", (BOOL *)this + 40);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
          propBag->Release,
          propBag);
      }
      if ( !*((_DWORD *)this + 40) )
      {
        *(_QWORD *)&v4.Data1 = *(_QWORD *)&EP_Commands.Data2;
        *(_DWORD *)v4.Data4 = *(_DWORD *)&EP_Commands.Data4[4];
        IUnknown_GetExplorerPaneState((struct IUnknown *)EP_Commands.Data1, v4, v5);
        *((_DWORD *)this + 40) = 0;
      }
    }
  }
  else
  {
    *v2 = 1;
  }
}
