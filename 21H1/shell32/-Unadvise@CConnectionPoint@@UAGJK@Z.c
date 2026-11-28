/*
 * XREFs of ?Unadvise@CConnectionPoint@@UAGJK@Z @ 0x698D5D50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z @ 0x69966CC0 (-QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CConnectionPoint::Unadvise(CConnectionPoint *this, unsigned int a2)
{
  unsigned int v2; // esi
  CShellFolderView *v3; // ecx
  int (__stdcall *v4)(CShellFolderView *__hidden, IID *, void **); // eax
  int v5; // eax
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  if ( !a2 )
    return 0;
  if ( a2 - 1 >= *((_DWORD *)this + 3) )
    return -2147220992;
  v2 = 8 * (a2 - 1);
  if ( !*(_DWORD *)(v2 + *((_DWORD *)this + 1)) )
    return -2147220992;
  v3 = (CShellFolderView *)*((_DWORD *)this + 4);
  v4 = **(int (__stdcall ***)(CShellFolderView *__hidden, IID *, void **))v3;
  if ( v4 == CShellFolderView::QueryInterface )
    v5 = CShellFolderView::QueryInterface(v3, &_GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &ppv);
  else
    v5 = ((int (__thiscall *)(int (__stdcall *)(CShellFolderView *__hidden, IID *, void **), CShellFolderView *, GUID *, void **))v4)(
           v4,
           v3,
           &_GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
           &ppv);
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, char *, int, unsigned int))(*(_DWORD *)ppv + 16))(
      *(_DWORD *)(*(_DWORD *)ppv + 16),
      ppv,
      (char *)this + 20,
      *((_DWORD *)this + 2) - 1,
      a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  SafeRelease<IUnknown>(v2 + *((_DWORD *)this + 1));
  *(_DWORD *)(*((_DWORD *)this + 1) + v2 + 4) = 0;
  --*((_DWORD *)this + 2);
  return 0;
}
