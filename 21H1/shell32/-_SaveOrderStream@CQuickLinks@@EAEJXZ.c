/*
 * XREFs of ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0
 * Callers:
 *     ?Exec@CQuickLinks@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD3AF0 (-Exec@CQuickLinks@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Load@CQuickLinks@@UAGJPAUIStream@@@Z @ 0x69CD3D20 (-Load@CQuickLinks@@UAGJPAUIStream@@@Z.c)
 *     ?Save@CQuickLinks@@UAGJPAUIStream@@H@Z @ 0x69CD40A0 (-Save@CQuickLinks@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MAEJXZ @ 0x69CDAE80 (-_SaveOrderStream@CSFToolbar@@MAEJXZ.c)
 */

HRESULT __usercall CQuickLinks::_SaveOrderStream@<eax>(CQuickLinks *this@<ecx>, const char *a2@<esi>)
{
  HRESULT v3; // ebx
  const ITEMIDLIST *v4; // edx
  IStream *v5; // eax
  IStream *v6; // esi
  struct _DPA *v7; // edx
  struct _DPA *v9; // [esp-4h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-8h]
  struct IShellFolder *v11; // [esp+0h] [ebp-8h]

  v3 = -2147467259;
  v4 = (const ITEMIDLIST *)*((_DWORD *)this + 37);
  if ( v4 && (*((_DWORD *)this + 48) || *((_DWORD *)this + 47)) )
  {
    v5 = OpenPidlOrderStream(v4, this, (const struct _ITEMIDLIST_ABSOLUTE *)0x1001, a2, v10);
    v6 = v5;
    if ( v5 )
    {
      v7 = (struct _DPA *)*((_DWORD *)this + 48);
      if ( !v7 )
        v7 = (struct _DPA *)*((_DWORD *)this + 47);
      v3 = OrderList_SaveToStream(v7, v5, *((struct IStream **)this + 38), v9, v11);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v6->Release)(v6->Release, v6);
      if ( v3 >= 0 )
        return CSFToolbar::_SaveOrderStream(this);
    }
  }
  return v3;
}
