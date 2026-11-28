/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UAGJKPAPAUIOleUndoUnit@@PAK@Z @ 0x69AD20D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CEnumOleUndoUnit::Next@<eax>(
        int a1@<esi>,
        CEnumOleUndoUnit *this,
        unsigned int a3,
        struct IOleUndoUnit **a4,
        unsigned int *a5)
{
  unsigned int *v5; // edi
  int *v6; // ecx
  int v7; // eax
  int v8; // esi
  int v9; // esi
  unsigned int v10; // ebx
  INT_PTR v12; // [esp-Ch] [ebp-10h]

  v5 = a5;
  if ( a5 )
    *a5 = 0;
  if ( !a4 || a3 > 1 && !a5 )
    return -2147024809;
  v6 = (int *)**((_DWORD **)this + 5);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  HIDWORD(v12) = a1;
  v8 = *((_DWORD *)this + 3);
  if ( v8 > v7 - 1 )
  {
    if ( v6 )
      v9 = *v6;
    else
      v9 = 0;
    v8 = v9 - 1;
    *((_DWORD *)this + 3) = v8;
  }
  v10 = 0;
  if ( v8 >= 0 )
  {
    do
    {
      if ( v10 >= a3 )
        break;
      LODWORD(v12) = *((_DWORD *)this + 3);
      a4[v10] = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(**((HDPA **)this + 5), v12);
      --*((_DWORD *)this + 3);
      ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))a4[v10]->lpVtbl->AddRef)(
        a4[v10]->lpVtbl->AddRef,
        a4[v10]);
      ++v10;
    }
    while ( *((int *)this + 3) >= 0 );
    v5 = a5;
  }
  if ( v5 )
    *v5 = v10;
  return v10 != a3;
}
