/*
 * XREFs of ?Advise@CConnectionPoint@@UAGJPAUIUnknown@@PAK@Z @ 0x698D5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LocalReAllocHelp@@YGPAXPAXK@Z @ 0x698D5DE6 (-LocalReAllocHelp@@YGPAXPAXK@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z @ 0x69966CC0 (-QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge CConnectionPoint::Advise@<eax>(
        const struct _GUID *a1@<edi>,
        const struct _GUID *a2@<esi>,
        CConnectionPoint *this,
        struct IUnknown *a4,
        unsigned int *a5)
{
  int v5; // ebx
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // eax
  int (__stdcall *v9)(CShellFolderView *__hidden, IID *, void **); // esi
  int v10; // eax
  char *v12; // eax
  int v13; // ecx
  CShellFolderView *v14; // [esp-18h] [ebp-28h]
  size_t v15; // [esp-10h] [ebp-20h]
  int v16; // [esp-10h] [ebp-20h]
  unsigned int v17; // [esp-8h] [ebp-18h]
  unsigned int v18; // [esp+0h] [ebp-10h]
  unsigned int v19; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-8h] BYREF
  void *v21; // [esp+Ch] [ebp-4h] BYREF

  if ( !a5 )
    return -2147467261;
  *a5 = 0;
  v17 = (unsigned int)a2;
  HIDWORD(v15) = a1;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, char *, void **))a4->QueryInterface)(
         a4->QueryInterface,
         a4,
         (char *)this + 20,
         &v21);
  if ( v5 >= 0 )
    goto LABEL_6;
  if ( !IsEqualGUID(a1, a2) )
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a4->QueryInterface)(
           a4->QueryInterface,
           a4,
           &IID_IDispatch,
           &v21);
  if ( v5 < 0 )
    return -2147220990;
LABEL_6:
  if ( *((_DWORD *)this + 2) >= *((_DWORD *)this + 3) )
  {
    v12 = (char *)LocalReAllocHelp((void *)HIDWORD(v15), v17);
    if ( v12 )
    {
      v13 = *((_DWORD *)this + 3);
      LODWORD(v15) = 64;
      *((_DWORD *)this + 1) = v12;
      memset(&v12[8 * v13], 0, v15);
      *((_DWORD *)this + 3) += 8;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  if ( v5 >= 0 )
  {
    v6 = 0;
    v19 = 0;
    if ( *((_DWORD *)this + 3) )
    {
      v7 = *((_DWORD *)this + 1);
      while ( 1 )
      {
        v8 = v6 + 1;
        v18 = v6 + 1;
        if ( !*(_DWORD *)(v7 + 8 * v6) )
          break;
        ++v6;
        v19 = v8;
        if ( v8 >= *((_DWORD *)this + 3) )
          goto LABEL_17;
      }
      *(_DWORD *)(v7 + 8 * v6) = v21;
      v16 = *(_DWORD *)(*((_DWORD *)this + 1) + 8 * v6);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 4))(*(_DWORD *)(*(_DWORD *)v16 + 4), v16);
      *(_DWORD *)(*((_DWORD *)this + 1) + 8 * v19 + 4) = **(_DWORD **)v21;
      ++*((_DWORD *)this + 2);
      *a5 = v18;
      v9 = (int (__stdcall *)(CShellFolderView *__hidden, IID *, void **))***((_DWORD ***)this + 4);
      v14 = (CShellFolderView *)*((_DWORD *)this + 4);
      if ( v9 == CShellFolderView::QueryInterface )
        v10 = CShellFolderView::QueryInterface(v14, &_GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &ppv);
      else
        v10 = ((int (__thiscall *)(int (__stdcall *)(CShellFolderView *__hidden, IID *, void **), CShellFolderView *, GUID *, void **))v9)(
                v9,
                v14,
                &_GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
                &ppv);
      if ( v10 >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, char *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
          *(_DWORD *)(*(_DWORD *)ppv + 12),
          ppv,
          (char *)this + 20,
          *((_DWORD *)this + 2),
          *a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
LABEL_17:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  return v5;
}
