/*
 * XREFs of ?QueryNameSpace@CMergedFolder@@UAGJKPAU_GUID@@PAPAUIShellFolder@@@Z @ 0x69B64D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z @ 0x69B677AA (-_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::QueryNameSpace(
        CMergedFolder *this,
        unsigned int a2,
        struct _GUID *a3,
        struct IShellFolder **a4)
{
  int v4; // eax
  int v5; // edi
  struct CMergedFldrNamespace *v6; // ecx
  struct IShellFolder *v7; // ecx
  struct CMergedFldrNamespace *v9; // [esp+Ch] [ebp-4h] BYREF

  if ( a4 )
    *a4 = 0;
  v4 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 8), a2, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v9;
    if ( a3 )
    {
      a3->Data1 = *((_DWORD *)v9 + 1);
      *(_DWORD *)&a3->Data2 = *((_DWORD *)v6 + 2);
      *(_QWORD *)a3->Data4 = *(_QWORD *)((char *)v6 + 12);
      v5 = v4;
    }
    if ( a4 )
    {
      v7 = *(struct IShellFolder **)v6;
      *a4 = v7;
      if ( v7 )
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v7->lpVtbl->AddRef)(
          v7->lpVtbl->AddRef,
          v7);
    }
  }
  return v5;
}
