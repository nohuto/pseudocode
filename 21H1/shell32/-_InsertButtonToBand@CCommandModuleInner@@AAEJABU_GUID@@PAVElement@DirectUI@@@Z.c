/*
 * XREFs of ?_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z @ 0x698C817C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 * Callees:
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEHPAVElement@2@@Z @ 0x698F7AAB (-GetIndexOf@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandModuleInner::_InsertButtonToBand(
        CCommandModuleInner *this,
        const struct _GUID *a2,
        struct DirectUI::Element *a3)
{
  int v4; // esi
  unsigned __int16 v5; // ax
  int IndexOf; // eax
  DirectUI::Value *v7; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  struct DirectUI::Element *Descendent; // [esp+10h] [ebp-18h]
  DirectUI::Value *v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  if ( !IsRightSideCommand(v9) )
    return DirectUI::Element::Add(this, a3);
  v4 = -2147467259;
  v5 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    v11 = 0;
    v12 = 0;
    if ( DirectUI::Element::GetChildren(&v11) )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(Descendent);
      if ( IndexOf != -1 )
      {
        v4 = DirectUI::Element::Insert(this, a3, IndexOf + 1);
        if ( v4 >= 0 )
          v4 = DirectUI::Element::SetLayoutPos(a3, 2);
      }
    }
    v12 = 1;
    v7 = v11;
    if ( v11 )
    {
      v11 = 0;
      DirectUI::Value::Release(v7);
    }
  }
  return v4;
}
