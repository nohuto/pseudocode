/*
 * XREFs of ??_G?$_Ref_count_obj@Vsrwlock@wil@@@std@@UAEPAXI@Z @ 0x100B4ED0
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100B4EA0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Ref_count_obj<wil::srwlock>::`scalar deleting destructor'(_DWORD *this, char a2)
{
  *this = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
