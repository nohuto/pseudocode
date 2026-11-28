/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UAGJXZ @ 0x69BFAE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LayoutInitialized@CBarrierPage@@UAGJXZ @ 0x69BFAE20 (-LayoutInitialized@CBarrierPage@@UAGJXZ.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 */

int __stdcall CEmptyLibraryPage::LayoutInitialized(const unsigned __int16 **this)
{
  int v1; // edi
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  void **v6; // [esp+4h] [ebp-Ch]
  struct IUnknown v7; // [esp+8h] [ebp-8h] BYREF

  v1 = CBarrierPage::LayoutInitialized(this);
  if ( v1 >= 0 && IUnknown_QueryCurrentItem((IUnknown *)*(this - 1), &v7, v5, v6) >= 0 )
  {
    if ( !ShouldAllowLibraryEditing(v7.__vftable) )
    {
      v2 = StrToID(L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 36), v2);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v7.QueryInterface + 2))(
      *((_DWORD *)v7.QueryInterface + 2),
      v7.__vftable);
  }
  return v1;
}
