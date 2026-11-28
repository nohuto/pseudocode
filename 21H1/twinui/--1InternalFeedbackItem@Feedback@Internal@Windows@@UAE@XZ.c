/*
 * XREFs of ??1InternalFeedbackItem@Feedback@Internal@Windows@@UAE@XZ @ 0x10260C00
 * Callers:
 *     ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UAEPAXI@Z @ 0x10260EE0 (--_GInternalFeedbackItem@Feedback@Internal@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Windows::Internal::Feedback::InternalFeedbackItem::~InternalFeedbackItem(HSTRING *this)
{
  WindowsDeleteString(this[11]);
  this[11] = 0;
  WindowsDeleteString(this[10]);
  this[10] = 0;
  WindowsDeleteString(this[9]);
  this[9] = 0;
  WindowsDeleteString(this[8]);
  this[8] = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>((int *)this);
}
