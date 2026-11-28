/*
 * XREFs of ?GetSessionInfo@AppList@GamingAudio@@AAEXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x1027932F
 * Callers:
 *     ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C (-GetEndpointSessions@AppList@GamingAudio@@AAEXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0SessionInfoItem@GamingAudio@@QAE@XZ @ 0x10278744 (--0SessionInfoItem@GamingAudio@@QAE@XZ.c)
 *     ?AddItemToTempSessionMap@AppList@GamingAudio@@AAEJK$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x10278AD2 (-AddItemToTempSessionMap@AppList@GamingAudio@@AAEJK$$QAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 */

int __thiscall GamingAudio::AppList::GetSessionInfo(int *this, int a2)
{
  GamingAudio::SessionInfoItem *v3; // eax
  int *v4; // esi
  void *v5; // eax
  void *v6; // eax
  struct GamingAudio::SessionInfoItem *v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int *v11; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v3 = (GamingAudio::SessionInfoItem *)operator new(0x2D8u);
  v4 = 0;
  if ( v3 )
    v4 = (int *)GamingAudio::SessionInfoItem::SessionInfoItem(v3);
  v12 = 1;
  if ( v4 )
  {
    v5 = (void *)GamingAudio::SessionInfoItem::Init(this, &a2);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v5,
        (unsigned int)v8,
        v9,
        v10);
    v11 = v4;
    LOBYTE(v12) = 4;
    if ( v4[13] )
    {
      v6 = (void *)GamingAudio::AppList::AddItemToTempSessionMap(this, v4[7], &v11);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v6,
          (unsigned int)v8,
          v9,
          v10);
      v4 = v11;
    }
    LOBYTE(v12) = 1;
    if ( v4 )
      GamingAudio::SessionInfoItemDeleter((GamingAudio *)v4, v8);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (void *)0x80004003,
      (unsigned int)v8,
      v9,
      v10);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a2);
}
