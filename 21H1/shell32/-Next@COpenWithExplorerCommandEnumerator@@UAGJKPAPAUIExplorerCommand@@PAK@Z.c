/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69A9ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 */

BOOL __stdcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int *v4; // esi
  unsigned int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, int, struct IExplorerCommand **, int *); // ecx
  int v7; // eax
  int v8; // ecx
  int *v9; // eax
  int v10; // eax
  int v11; // ecx
  size_t v13; // [esp-4h] [ebp-20h]
  struct IExplorerCommand *v14; // [esp-4h] [ebp-20h]
  int v15; // [esp+14h] [ebp-8h] BYREF

  v4 = a4;
  v5 = 0;
  *a3 = 0;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 8));
  if ( *((_BYTE *)this + 10) )
  {
    if ( *((_BYTE *)this + 11) )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct IExplorerCommand **, int *))(**((_DWORD **)this + 5) + 12);
      v7 = v6(v6, *((_DWORD *)this + 5), 1, a3, &v15);
    }
    else
    {
      v7 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IExplorerCommand **))this + 6))(
             ***((_DWORD ***)this + 6),
             *((_DWORD *)this + 6),
             &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3);
    }
    v8 = v7;
    *((_BYTE *)this + 11) = 1;
    if ( a4 )
      *a4 = v7 == 0;
  }
  else
  {
    LODWORD(v13) = 4 * a2;
    memset(a3, 0, v13);
    v9 = (int *)*((_DWORD *)this + 7);
    if ( v9 )
    {
      v10 = *v9;
      v15 = v10;
    }
    else
    {
      v10 = 0;
      v15 = 0;
    }
    if ( *((_DWORD *)this + 3) < v10 )
    {
      do
      {
        if ( v5 >= a2 )
          break;
        v11 = *((_DWORD *)this + 3);
        *((_DWORD *)this + 3) = v11 + 1;
        v14 = *(struct IExplorerCommand **)(*(_DWORD *)(*((_DWORD *)this + 7) + 4) + 4 * v11);
        a3[v5++] = v14;
        ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerCommand *), struct IExplorerCommand *))v14->lpVtbl->AddRef)(
          v14->lpVtbl->AddRef,
          v14);
      }
      while ( *((_DWORD *)this + 3) < v15 );
      v4 = a4;
    }
    if ( v4 )
      *v4 = v5;
    return v5 != a2;
  }
  return v8;
}
