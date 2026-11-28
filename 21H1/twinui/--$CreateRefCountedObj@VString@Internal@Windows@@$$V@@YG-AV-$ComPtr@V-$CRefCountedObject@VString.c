/*
 * XREFs of ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x102C2D8E
 * Callers:
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C40FA (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AAEJPAUHWND__@@PBGPAPAU-$IAsyncOperation.c)
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C618A (-_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU-$IAsyncOperation@W4Background.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<Windows::Internal::String,>(int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0xCu);
  if ( v2 )
  {
    v2[1] = 0;
    v2[2] = 0;
    *v2 = &CRefCountedObject<Windows::Internal::String>::`vftable';
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
