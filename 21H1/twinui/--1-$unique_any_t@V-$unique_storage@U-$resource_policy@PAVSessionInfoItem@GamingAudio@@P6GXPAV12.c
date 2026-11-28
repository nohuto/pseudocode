/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1026C0B3
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AAEXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x1027932F (-GetSessionInfo@AppList@GamingAudio@@AAEXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 */

void __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>(
        GamingAudio **this)
{
  struct GamingAudio::SessionInfoItem *v1; // [esp+0h] [ebp-10h]

  if ( *this )
    GamingAudio::SessionInfoItemDeleter(*this, v1);
}
