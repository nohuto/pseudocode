/*
 * XREFs of ??0?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@QAE@XZ @ 0x1021A8F9
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1021A987 (--0-$RuntimeClass@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Win.c)
 *     ??0?$RuntimeClass@U?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x102247AE (--0-$RuntimeClass@U-$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>::`vftable';
  return this;
}
