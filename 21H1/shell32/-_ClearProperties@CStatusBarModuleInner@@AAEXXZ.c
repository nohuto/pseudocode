/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AAEXXZ @ 0x698F0610
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9 (-OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v4; // ax
  int *Children; // ebx
  unsigned int v6; // esi
  int v7; // ecx
  _DWORD *v8; // eax
  DirectUI::Value *v9; // ecx
  struct DirectUI::Element *v10; // [esp+10h] [ebp-18h]
  DirectUI::Value *v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"Overflowbutton");
  v10 = DirectUI::Element::FindDescendent(Descendent, v4);
  *((_DWORD *)this + 49) = 0;
  v11 = 0;
  v12 = 0;
  Children = (int *)DirectUI::Element::GetChildren(&v11);
  v6 = 0;
  v7 = *Children;
  if ( (*Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v7 & 0x10000000) != 0 )
        v8 = (_DWORD *)Children[1];
      else
        v8 = Children + 1;
      if ( (struct DirectUI::Element *)v8[v6] != v10 )
      {
        DirectUI::Element::Destroy((DirectUI::Element *)v8[v6], 1);
        v7 = *Children;
      }
      ++v6;
    }
    while ( v6 < (v7 & 0xFFFFFFFu) );
  }
  v12 = 1;
  v9 = v11;
  if ( v11 )
  {
    v11 = 0;
    DirectUI::Value::Release(v9);
  }
}
