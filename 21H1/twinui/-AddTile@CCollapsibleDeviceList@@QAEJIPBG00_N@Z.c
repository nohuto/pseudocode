/*
 * XREFs of ?AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z @ 0x104064CB
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IAEJPAVElement@DirectUI@@I_N@Z @ 0x10406D9F (-_AddTileToHost@CCollapsibleDeviceList@@IAEJPAVElement@DirectUI@@I_N@Z.c)
 */

int __thiscall CCollapsibleDeviceList::AddTile(
        CCollapsibleDeviceList *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  int inserted; // ecx
  char v8; // al
  struct DirectUI::Element *v9; // esi
  int v11; // [esp-18h] [ebp-28h]
  struct DirectUI::Element **v12; // [esp+8h] [ebp-8h] BYREF
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-4h] BYREF

  v11 = *((_DWORD *)this + 4);
  inserted = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, struct DirectUI::Element **))(*(_DWORD *)v11 + 16))(
               *(_DWORD *)(*(_DWORD *)v11 + 16),
               v11,
               a3,
               a4,
               a5,
               1,
               &v13);
  if ( inserted >= 0 )
  {
    v8 = *((_BYTE *)this + 568);
    if ( v8 )
    {
      return CCollapsibleDeviceList::_AddTileToHost(this, v13, a2, v8);
    }
    else
    {
      v9 = v13;
      inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                   *((_DWORD **)this + 1),
                   a2,
                   &v12);
      if ( inserted >= 0 )
        *v12 = v9;
    }
  }
  return inserted;
}
