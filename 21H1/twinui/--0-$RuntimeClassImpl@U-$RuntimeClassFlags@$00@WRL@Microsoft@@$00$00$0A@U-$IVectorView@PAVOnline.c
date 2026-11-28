/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@567@@Details@WRL@Microsoft@@QAE@XZ @ 0x10200B85
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10200A99 (--0-$RuntimeClass@U-$IVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Securit.c)
 *     ??0?$RuntimeClass@U?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10218697 (--0-$RuntimeClass@U-$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationMode.c)
 *     ??0?$RuntimeClass@U?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageFolder@Storage@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x103AF67E (--0-$RuntimeClass@U-$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Wind.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
        _DWORD *this)
{
  _DWORD *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  *this = &Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>::`vftable';
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 2));
  this[2] = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  result = this;
  this[4] = 1;
  return result;
}
