/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ @ 0x698B6A66
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AAEHPAUIUnknown@@ABU_GUID@@@Z @ 0x698B69F7 (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AAEHPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ?GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x69929270 (-GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  int (__stdcall *v2)(CDefView *__hidden, IID *, void **); // esi
  int v3; // eax
  int v4; // ebx
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // esi
  int Folder; // eax
  CDUIViewFrame *v7; // ecx
  struct _GUID *v8; // eax
  unsigned int *v9; // edi
  CDefView *v11; // [esp-Ch] [ebp-2Ch]
  struct IUnknown *v12; // [esp-8h] [ebp-28h]
  struct IUnknown *v13; // [esp-8h] [ebp-28h]
  GUID *v15; // [esp+10h] [ebp-10h]
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  struct IUnknown *v17; // [esp+18h] [ebp-8h] BYREF

  v2 = (int (__stdcall *)(CDefView *__hidden, IID *, void **))***((_DWORD ***)this + 16);
  v11 = (CDefView *)*((_DWORD *)this + 16);
  if ( v2 == CDefView::QueryInterface )
    v3 = CDefView::QueryInterface(v11, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppv);
  else
    v3 = ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, void **))v2)(
           v2,
           v11,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_DWORD *)ppv + 20);
    if ( v5 == CDefView::GetFolder )
      Folder = CDefView::GetFolder((CDefView *)ppv, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&v17);
    else
      Folder = ((int (__thiscall *)(int (*)(CDefView *__hidden, const struct _GUID *, void **), void *, GUID *, struct IUnknown **))v5)(
                 v5,
                 ppv,
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &v17);
    v4 = Folder;
    if ( Folder >= 0 )
    {
      v8 = (struct _GUID *)((char *)this + 84);
      v9 = (unsigned int *)((char *)this + 100);
      v15 = v8;
      v12 = v17;
      *v9++ = v8->Data1;
      *v9++ = *(_DWORD *)&v8->Data2;
      *v9 = *(_DWORD *)v8->Data4;
      v9[1] = *(_DWORD *)&v8->Data4[4];
      if ( !CDUIViewFrame::_IsSameCLSIDAsCurrent(v7, v12, v8) )
      {
        v13 = v17;
        *v15 = GUID_NULL;
        IUnknown_GetClassID(v13, v15);
        *((_DWORD *)this + 29) = 0;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v17->Release)(v17->Release, v17);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
