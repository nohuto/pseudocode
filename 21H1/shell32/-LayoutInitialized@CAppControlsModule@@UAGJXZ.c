/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UAGJXZ @ 0x698DD910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetSite@CAppControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DDB84 (-SetSite@CAppControlsModuleInner@@QAEJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAppControlsModule::LayoutInitialized(CAppControlsModule *this)
{
  int v1; // ebx
  unsigned __int16 v2; // ax
  CAppControlsModuleInner *Descendent; // eax
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  v2 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((CAppControlsModule *)((char *)this - 148), v2);
  if ( Descendent )
  {
    v1 = CAppControlsModuleInner::SetSite(Descendent, *((struct IUnknown **)this - 2));
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 2),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 80))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 80),
        ppvOut,
        this != (CAppControlsModule *)148 ? (char *)this + 4 : 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return v1;
}
