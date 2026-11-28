/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UAGJXZ @ 0x69BF1D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetResID@CXElementModule@@QAEHXZ @ 0x69BF1CB7 (-GetResID@CXElementModule@@QAEHXZ.c)
 *     ?_FailGracefully@CXElementModuleInner@@IAEXPAVElement@DirectUI@@@Z @ 0x69BF25CE (-_FailGracefully@CXElementModuleInner@@IAEXPAVElement@DirectUI@@@Z.c)
 */

HRESULT __userpurge CXElementModuleInner::LayoutInitialized@<eax>(int a1@<edi>, CXElementModuleInner *this)
{
  struct DirectUI::Element *v2; // ebx
  HRESULT v4; // edi
  int (__thiscall *v5)(_DWORD, void *, int, int); // esi
  int ResID; // eax
  IUnknown **v7; // edi
  IUnknown **v8; // esi
  struct DirectUI::Element *v9; // eax
  _DWORD **v10; // ecx
  CXElementModule *Parent; // [esp+4h] [ebp-28h]
  PCWSTR psz; // [esp+8h] [ebp-24h] BYREF
  void *ppv; // [esp+Ch] [ebp-20h] BYREF
  void *v15; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::Element *v16; // [esp+14h] [ebp-18h] BYREF
  CLSID pclsid; // [esp+18h] [ebp-14h] BYREF

  v15 = this;
  v2 = (CXElementModuleInner *)((char *)this - 144);
  if ( DirectUI::Element::HasChildren((CXElementModuleInner *)((char *)this - 144)) )
    return 0;
  if ( DirectUI::XElement::Create(v2, 0, &v16) < 0 )
    goto LABEL_17;
  DirectUI::Element::SetLayoutPos(v16, 4);
  Parent = DirectUI::Element::GetParent(v2);
  if ( (*(int (__thiscall **)(_DWORD, int, PCWSTR *))(*((_DWORD *)Parent + 36) + 20))(
         *(_DWORD *)(*((_DWORD *)Parent + 36) + 20),
         (int)Parent + 144,
         &psz) < 0 )
    goto LABEL_17;
  v4 = SHCLSIDFromString(psz, &pclsid);
  if ( v4 >= 0 )
  {
    v4 = SHCoCreateInstance(0, &pclsid, 0, &_GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, &ppv);
    if ( v4 >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv + 12);
      ResID = CXElementModule::GetResID(Parent);
      v4 = v5(v5, ppv, ResID, a1);
      if ( v4 >= 0 )
      {
        v7 = (IUnknown **)v15;
        v8 = (IUnknown **)((char *)v15 + 20);
        IUnknown_SetSite(*((IUnknown **)v15 + 5), 0);
        IUnknown_Set(v8, (IUnknown *)ppv);
        IUnknown_SetSite(*v8, *(v7 - 1));
        v4 = DirectUI::XElement::SetProvider(v16, *v8);
        if ( v4 >= 0 )
          DirectUI::Element::Add(v2, v16);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v4 < 0 )
  {
LABEL_17:
    v9 = v16;
    goto LABEL_18;
  }
  v9 = v16;
  if ( v16 )
  {
    if ( DirectUI::XElement::GetInnerHWND(v16) )
    {
      v10 = (_DWORD **)*((_DWORD *)v15 + 5);
      if ( v10 )
      {
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v10)(
               **v10,
               v10,
               &_GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
               &v15) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 12))(*(_DWORD *)(*(_DWORD *)v15 + 12), v15);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
      }
      return v4;
    }
    goto LABEL_17;
  }
LABEL_18:
  CXElementModuleInner::_FailGracefully(v2, v9);
  return -2147467259;
}
