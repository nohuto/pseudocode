/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 */

HRESULT __userpurge CEnumLibrariesCommand::Next@<eax>(
        int a1@<ebx>,
        struct _DPA **this,
        unsigned int a3,
        struct IExplorerCommand **ppv,
        unsigned int *a5)
{
  HRESULT result; // eax
  void **v6; // edi
  unsigned int v7; // ebx
  struct _DPA *v8; // ecx
  int v9; // edx
  PVOID Ptr; // eax
  unsigned int *v11; // edi
  unsigned int v12; // edi
  struct IExplorerCommand **v13; // ecx
  INT_PTR v14; // [esp-8h] [ebp-18h]
  size_t v15; // [esp-4h] [ebp-14h]
  struct IExplorerCommand **v16; // [esp+Ch] [ebp-4h]
  HRESULT v17; // [esp+Ch] [ebp-4h]

  if ( a5 )
    *a5 = 0;
  LODWORD(v15) = 4 * a3;
  memset(ppv, 0, v15);
  result = CEnumLibrariesCommand::_EnsureCommandDPA((CEnumLibrariesCommand *)this);
  if ( result >= 0 )
  {
    v6 = (void **)ppv;
    HIDWORD(v14) = a1;
    v7 = 0;
    v16 = ppv;
    do
    {
      if ( a3 == v7 )
        break;
      v8 = this[3];
      v9 = v8 ? *(_DWORD *)v8 : 0;
      if ( (int)this[1] >= v9 )
        break;
      LODWORD(v14) = this[1];
      Ptr = g_pfn_DPA_GetPtr(v8, v14);
      result = QISearch(
                 Ptr,
                 &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v6);
      if ( result >= 0 )
      {
        ++v7;
        v6 = (void **)++v16;
      }
      this[1] = (struct _DPA *)((char *)this[1] + 1);
    }
    while ( result >= 0 );
    v11 = a5;
    v17 = result;
    if ( !v7 )
    {
      result = 1;
      v17 = 1;
    }
    if ( result < 0 )
    {
      if ( v7 )
      {
        v12 = 0;
        v13 = ppv;
        do
        {
          ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerCommand *), struct IExplorerCommand *))v13[v12]->lpVtbl->Release)(
            v13[v12]->lpVtbl->Release,
            v13[v12]);
          v13 = ppv;
          ppv[v12++] = 0;
        }
        while ( v12 < v7 );
        v11 = a5;
        result = v17;
      }
      if ( v11 )
        *v11 = 0;
    }
    else if ( a5 )
    {
      *a5 = v7;
    }
  }
  return result;
}
