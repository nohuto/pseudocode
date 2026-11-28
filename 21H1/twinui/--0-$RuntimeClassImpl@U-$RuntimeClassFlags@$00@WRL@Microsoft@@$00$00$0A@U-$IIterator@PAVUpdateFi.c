/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QAE@XZ @ 0x10329E48
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10329C21 (--0-$RuntimeClass@U-$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Founda.c)
 *     ??0?$RuntimeClass@U?$IIterator@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1032E531 (--0-$RuntimeClass@U-$IIterator@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundati.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *>>(
        _DWORD *this)
{
  _DWORD *result; // eax

  *this = &Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::`vftable';
  *this = &Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::`vftable';
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  result = this;
  this[3] = 1;
  return result;
}
