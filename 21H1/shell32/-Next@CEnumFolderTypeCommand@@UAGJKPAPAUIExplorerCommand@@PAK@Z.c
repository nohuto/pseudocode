/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int *v4; // ebx
  CEnumFolderTypeCommand *v5; // esi
  unsigned int v6; // edi
  int result; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  struct IExplorerCommand **v12; // edx
  size_t v13; // [esp-4h] [ebp-1Ch]
  struct IExplorerCommand **v14; // [esp+Ch] [ebp-Ch]
  unsigned int v15; // [esp+10h] [ebp-8h]
  int v16; // [esp+14h] [ebp-4h]

  v4 = a4;
  if ( a4 )
    *a4 = 0;
  LODWORD(v13) = 4 * a2;
  memset(a3, 0, v13);
  v5 = this;
  v6 = 0;
  result = 0;
  v15 = 0;
  v16 = 0;
  v8 = *((_DWORD *)this + 1);
  if ( v8 >= 5 )
  {
    result = 1;
    v16 = 1;
  }
  else
  {
    v14 = a3;
    do
    {
      if ( a2 == v6 || v8 >= 5 )
        break;
      v9 = operator new(0x18u);
      if ( v9 )
      {
        v10 = *((_DWORD *)v5 + 1);
        v9[1] = 0;
        v9[5] = 0;
        v9[3] = 1;
        *v9 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
        v9[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
        v9[4] = v10 + 8;
      }
      else
      {
        v9 = 0;
      }
      if ( v9 )
      {
        v16 = (*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, struct IExplorerCommand **))*v9)(
                *(_DWORD *)*v9,
                v9,
                &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                v14);
        if ( v16 >= 0 )
        {
          ++v15;
          ++v14;
        }
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v9 + 8))(*(_DWORD *)(*v9 + 8), v9);
        result = v16;
        v5 = this;
      }
      else
      {
        result = -2147024882;
        v16 = -2147024882;
      }
      v8 = ++*((_DWORD *)v5 + 1);
      v6 = v15;
    }
    while ( result >= 0 );
  }
  if ( result < 0 )
  {
    if ( v6 )
    {
      v11 = 0;
      v12 = a3;
      do
      {
        ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerCommand *), struct IExplorerCommand *))v12[v11]->lpVtbl->Release)(
          v12[v11]->lpVtbl->Release,
          v12[v11]);
        v12 = a3;
        a3[v11++] = 0;
      }
      while ( v11 < v6 );
      v4 = a4;
      result = v16;
    }
    if ( v4 )
      *v4 = 0;
  }
  else if ( a4 )
  {
    *a4 = v6;
  }
  return result;
}
