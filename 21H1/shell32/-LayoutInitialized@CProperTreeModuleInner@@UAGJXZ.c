/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UAGJXZ @ 0x698E5D80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetInitialExpand@CProperTreeHost@@QAEJ_N@Z @ 0x698E5EE0 (-SetInitialExpand@CProperTreeHost@@QAEJ_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  BOOL v1; // eax
  BOOL v2; // eax
  IPropertyBag *v4; // [esp-Ch] [ebp-24h]
  BOOL v5; // [esp+Ch] [ebp-Ch] BYREF
  BOOL value; // [esp+10h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 6) && *((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 6) = 1;
    if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 3), L"InExplorerBrowser", &value) >= 0 )
    {
      v1 = value;
    }
    else
    {
      v1 = 0;
      value = 0;
    }
    *((_DWORD *)this + 5) = v1;
    if ( *((_DWORD *)this + 11) )
    {
      if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 3), L"ExpandInitialNav", &v5) >= 0 )
      {
        v2 = v5;
      }
      else
      {
        v2 = 0;
        v5 = 0;
      }
      CProperTreeHost::SetInitialExpand(*((CProperTreeHost **)this + 11), v2);
    }
  }
  if ( *((_DWORD *)this + 4) )
  {
    if ( *((_DWORD *)this - 1)
      && IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_SCommDlgBrowser,
           &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           (void **)&v5) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &value) < 0 )
        value = 1;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__thiscall **)(_DWORD, BOOL))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    else
    {
      if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &value) < 0 )
        value = 1;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v4 = (IPropertyBag *)*((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 1;
      PSPropertyBag_WriteBOOL(v4, L"NavPane_ShowLibraryPane", 1);
    }
  }
  DirectUI::Element::AddListener(
    (CProperTreeModuleInner *)((char *)this - 144),
    this != (CProperTreeModuleInner *)144 ? (CProperTreeModuleInner *)((char *)this + 4) : 0);
  return 0;
}
