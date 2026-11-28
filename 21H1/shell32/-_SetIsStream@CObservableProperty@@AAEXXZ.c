/*
 * XREFs of ?_SetIsStream@CObservableProperty@@AAEXXZ @ 0x69BCE4DE
 * Callers:
 *     ?GetValue@CObservableProperty@@UAGJPAUIInspectable@@PAPAU2@@Z @ 0x69BC99C0 (-GetValue@CObservableProperty@@UAGJPAUIInspectable@@PAPAU2@@Z.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC52F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIRandomAccessStreamWithContentTyp.c)
 */

void __thiscall CObservableProperty::_SetIsStream(CObservableProperty *this)
{
  _DWORD ***v2; // ecx
  int v3; // [esp+4h] [ebp-8h] BYREF

  v2 = (_DWORD ***)((char *)this + 24);
  if ( *v2 )
  {
    v3 = 0;
    *((_BYTE *)this + 32) = Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::As<Windows::Storage::Streams::IRandomAccessStream>(
                              v2,
                              &v3) >= 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v3);
  }
  else
  {
    *((_BYTE *)this + 32) = 0;
  }
}
