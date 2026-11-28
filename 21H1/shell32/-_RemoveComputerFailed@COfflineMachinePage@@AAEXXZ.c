/*
 * XREFs of ?_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ @ 0x69BFB5C6
 * Callers:
 *     ?v_WndProc@COfflineMachinePage@@EAEJPAUHWND__@@IIJ@Z @ 0x69BFB980 (-v_WndProc@COfflineMachinePage@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z @ 0x69BFB75D (-_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z.c)
 */

void __usercall COfflineMachinePage::_RemoveComputerFailed(IUnknown **this@<ecx>, int a2@<esi>)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  CBarrierPage *v5; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  struct IUnknown v7; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  if ( IUnknown_QueryCurrentItem(this[35], &v7, v6, (void **)&v7.QueryInterface) >= 0 )
  {
    if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, LPVOID *, int))v7.QueryInterface + 5))(
           *((_DWORD *)v7.QueryInterface + 5),
           v7.__vftable,
           -2147385343,
           &pv,
           a2) >= 0 )
    {
      v3 = StrToID(L"removepcLink");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
      if ( Descendent )
        CBarrierPage::_SetElementText(v5, Descendent, 35207, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v7.QueryInterface + 2))(
      *((_DWORD *)v7.QueryInterface + 2),
      v7.__vftable);
  }
}
