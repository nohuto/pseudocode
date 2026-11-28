/*
 * XREFs of ??_EPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x10220200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAE@XZ @ 0x1021FEBF (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlIte.c)
 */

Windows::ApplicationModel::Contacts::Internal::PostActionControlItem *__thiscall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::PostActionControlItem *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
