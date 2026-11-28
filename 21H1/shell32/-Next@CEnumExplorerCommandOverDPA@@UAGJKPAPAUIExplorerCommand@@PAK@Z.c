/*
 * XREFs of ?Next@CEnumExplorerCommandOverDPA@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69B197C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall CEnumExplorerCommandOverDPA::Next(
        CEnumExplorerCommandOverDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  int *v6; // eax
  int v7; // eax
  int v8; // ecx
  size_t v10; // [esp-4h] [ebp-14h]
  struct IExplorerCommand *v11; // [esp-4h] [ebp-14h]
  int v12; // [esp+Ch] [ebp-4h]

  v4 = a2;
  v5 = 0;
  LODWORD(v10) = 4 * a2;
  memset(a3, 0, v10);
  v6 = (int *)*((_DWORD *)this + 3);
  if ( v6 )
  {
    v7 = *v6;
    v12 = v7;
  }
  else
  {
    v7 = 0;
    v12 = 0;
  }
  while ( *((_DWORD *)this + 2) < v7 && v5 < v4 )
  {
    v8 = *((_DWORD *)this + 2);
    *((_DWORD *)this + 2) = v8 + 1;
    v11 = *(struct IExplorerCommand **)(*(_DWORD *)(*((_DWORD *)this + 3) + 4) + 4 * v8);
    a3[v5++] = v11;
    ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerCommand *), struct IExplorerCommand *))v11->lpVtbl->AddRef)(
      v11->lpVtbl->AddRef,
      v11);
    v7 = v12;
    v4 = a2;
  }
  if ( a4 )
    *a4 = v5;
  return v5 != v4;
}
