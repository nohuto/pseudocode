/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18012CAD0
 * Callers:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18012875C (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180131C7C (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(char **this)
{
  volatile signed __int64 *v2; // rcx

  std::wstring::~wstring(this + 91);
  std::wstring::~wstring(this + 87);
  std::wstring::~wstring(this + 83);
  std::wstring::~wstring(this + 79);
  std::wstring::~wstring(this + 75);
  std::wstring::~wstring(this + 71);
  std::wstring::~wstring(this + 67);
  v2 = (volatile signed __int64 *)this[66];
  if ( v2 )
  {
    this[66] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v2);
  }
}
