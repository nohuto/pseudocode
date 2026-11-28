/*
 * XREFs of ?_IStreamFromOrderList@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD0058
 * Callers:
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 */

HRESULT __userpurge CISFBand::_IStreamFromOrderList@<eax>(
        CISFBand *this@<ecx>,
        struct _DPA *a2@<edi>,
        struct tagVARIANT *a3)
{
  HRESULT v4; // ebx
  IStream *v5; // eax
  LONG v6; // edi
  struct IShellFolder *v9; // [esp+0h] [ebp-8h]

  v4 = -2147467259;
  if ( *((_DWORD *)this + 62) )
  {
    v4 = -2147024882;
    v5 = SHCreateMemStream(0, 0);
    v6 = (LONG)v5;
    if ( v5 )
    {
      v4 = OrderList_SaveToStream(*((struct _DPA **)this + 62), v5, *((struct IStream **)this + 52), a2, v9);
      if ( v4 >= 0 )
      {
        a3->vt = 13;
        a3->lVal = v6;
        (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      }
      (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
