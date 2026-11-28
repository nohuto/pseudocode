/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ @ 0x698B5F93
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2 (-GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this@<ecx>, int a2@<ebx>)
{
  _DWORD **v3; // ecx
  int v4; // ebx
  void *v5; // eax
  HWND phwnd; // [esp+4h] [ebp-18h] BYREF
  void *v7; // [esp+8h] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-10h] BYREF
  struct IFrameLayoutDefinition *v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF

  v3 = (_DWORD **)*((_DWORD *)this + 16);
  if ( v3
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v7) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v7 + 28))(
      *(_DWORD *)(*(_DWORD *)v7 + 28),
      v7,
      2,
      &v10,
      a2);
    v4 = 0;
    if ( v10 )
    {
      if ( !*((_DWORD *)this + 29) )
      {
LABEL_5:
        v5 = v7;
        *((_DWORD *)this + 29) = v4;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        return;
      }
    }
    else
    {
      v4 = 1;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 12), &phwnd) >= 0
      && SHGetIDListFromObject(*((IUnknown **)this + 16), &ppidl) >= 0 )
    {
      if ( GetLayoutDefinitionAllowRedirect((void *)v4, (int)phwnd, (int)this + 100, &v9) >= 0 )
      {
        CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 8), v9);
        (*(void (__thiscall **)(_DWORD, struct IFrameLayoutDefinition *))(*(_DWORD *)v9 + 8))(
          *(_DWORD *)(*(_DWORD *)v9 + 8),
          v9);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
