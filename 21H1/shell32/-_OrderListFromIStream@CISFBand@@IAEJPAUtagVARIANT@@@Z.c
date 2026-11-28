/*
 * XREFs of ?_OrderListFromIStream@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD04BD
 * Callers:
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40 (-OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z.c)
 */

int __userpurge CISFBand::_OrderListFromIStream@<eax>(
        CISFBand *this@<ecx>,
        struct _DPA **a2@<esi>,
        struct tagVARIANT *a3)
{
  int v4; // edi
  HDPA *v5; // esi
  struct IShellFolder *v8; // [esp+0h] [ebp-14h]
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  v4 = -2147467259;
  if ( a3->vt == 13
    && (**(int (__thiscall ***)(_DWORD, LONG, GUID *, void **))a3->lVal)(
         **(_DWORD **)a3->lVal,
         a3->lVal,
         &_GUID_0000000c_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    v5 = (HDPA *)((char *)this + 244);
    if ( *((_DWORD *)this + 61) )
    {
      DPA_DestroyCallback(*v5, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
      *v5 = 0;
    }
    v4 = OrderList_LoadFromStream((HDPA *)this + 61, (IStream *)v9, *((struct IStream **)this + 52), a2, v8);
    if ( v4 >= 0 )
    {
      (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 14) + 160))((char *)this + 56, 1);
      (*(void (__thiscall **)(char *))(*((_DWORD *)this + 14) + 24))((char *)this + 56);
      if ( (*((_BYTE *)this + 304) & 2) != 0 )
        (*(void (__thiscall **)(char *))(*((_DWORD *)this + 14) + 36))((char *)this + 56);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v4;
}
