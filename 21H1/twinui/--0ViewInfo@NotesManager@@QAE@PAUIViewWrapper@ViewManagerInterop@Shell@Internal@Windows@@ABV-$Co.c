/*
 * XREFs of ??0ViewInfo@NotesManager@@QAE@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@ABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102DD861
 * Callers:
 *     ??$make_shared@UViewInfo@NotesManager@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YG?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102DD54E (--$make_shared@UViewInfo@NotesManager@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

char *__thiscall NotesManager::ViewInfo::ViewInfo(char *this, int a2, _DWORD *a3)
{
  int *v4; // ecx
  char *result; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 1;
  this[4] = 0;
  v4 = (int *)(this + 8);
  *v4 = a2;
  *(_WORD *)(this + 5) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v4);
  *((_DWORD *)this + 3) = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
  *((_DWORD *)this + 4) = 0;
  result = this;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return result;
}
