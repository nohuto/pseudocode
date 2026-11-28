/*
 * XREFs of ?_LoadOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD4420
 * Callers:
 *     ?Load@CQuickLinks@@UAGJPAUIStream@@@Z @ 0x69CD3D20 (-Load@CQuickLinks@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40 (-OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 */

int __usercall CQuickLinks::_LoadOrderStream@<eax>(CQuickLinks *this@<ecx>, const char *a2@<ebx>)
{
  int v3; // edi
  const ITEMIDLIST *v4; // edx
  IStream *v5; // ebx
  HDPA *v6; // edi
  struct _DPA **v8; // [esp-4h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-8h]
  struct IShellFolder *v10; // [esp+0h] [ebp-8h]

  v3 = -2147467259;
  v4 = (const ITEMIDLIST *)*((_DWORD *)this + 37);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 38) )
    {
      v5 = OpenPidlOrderStream(v4, this, 0, a2, v9);
      if ( v5 )
      {
        v6 = (HDPA *)((char *)this + 188);
        if ( *((_DWORD *)this + 47) )
        {
          DPA_DestroyCallback(*v6, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
          *v6 = 0;
        }
        v3 = OrderList_LoadFromStream((HDPA *)this + 47, v5, *((struct IStream **)this + 38), v8, v10);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v5->Release)(v5->Release, v5);
      }
    }
  }
  return v3;
}
