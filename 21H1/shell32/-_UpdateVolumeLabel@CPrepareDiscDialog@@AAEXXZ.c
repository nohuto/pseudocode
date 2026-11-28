/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AAEXXZ @ 0x69C5B3FA
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69C5AC00 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVVa.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 *v5; // eax
  char *v6; // ecx
  DirectUI::Value *v7[2]; // [esp+Ch] [ebp-8h] BYREF

  v2 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  v5 = (unsigned __int16 *)(*(int (__thiscall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_DWORD *)Descendent
                                                                                                 + 12))(
                             Descendent,
                             v7);
  v6 = (char *)this + 20;
  if ( v5 )
    StringCchCopyW(17, v6, v5, (unsigned int)v7[0], (const unsigned __int16 *)v7[1]);
  else
    *(_WORD *)v6 = 0;
  if ( v7[0] )
    DirectUI::Value::Release(v7[0]);
}
