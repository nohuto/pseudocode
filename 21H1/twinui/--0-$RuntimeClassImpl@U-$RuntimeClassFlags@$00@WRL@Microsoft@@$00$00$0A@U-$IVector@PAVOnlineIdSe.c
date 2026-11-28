/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@567@@Details@WRL@Microsoft@@QAE@XZ @ 0x10200B51
 * Callers:
 *     ??0?$RuntimeClass@U?$IVector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10200A5B (--0-$RuntimeClass@U-$IVector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Wi.c)
 *     ??0?$RuntimeClass@U?$IVector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10218659 (--0-$RuntimeClass@U-$IVector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Wi.c)
 *     ??0?$RuntimeClass@U?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x103AF640 (--0-$RuntimeClass@U-$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
        _DWORD *this)
{
  _DWORD *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  *this = &Windows::Foundation::Collections::IVector<IInspectable *>::`vftable';
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 2));
  this[2] = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  result = this;
  this[4] = 1;
  return result;
}
