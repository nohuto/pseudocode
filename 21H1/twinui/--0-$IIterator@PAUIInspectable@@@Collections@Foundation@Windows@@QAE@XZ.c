/*
 * XREFs of ??0?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@QAE@XZ @ 0x1021A8D1
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1021A93A (--0-$RuntimeClass@U-$IIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QAE@XZ @ 0x1021AAE2 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$IIterator@PAUIInspectable@@@Collect.c)
 *     ??0?$RuntimeClass@U?$IIterator@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x10224761 (--0-$RuntimeClass@U-$IIterator@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@W.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Windows::Foundation::Collections::IIterator<IInspectable *>::IIterator<IInspectable *>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::`vftable';
  return this;
}
