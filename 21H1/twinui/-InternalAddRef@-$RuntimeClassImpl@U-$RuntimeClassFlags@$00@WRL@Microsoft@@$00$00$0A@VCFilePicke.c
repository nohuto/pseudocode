/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101A6415
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProtocolActivatedEventArgs@@$$QAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101A5156 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@D.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@UAGKXZ @ 0x101A5C90 (-AddRef@CProtocolActivatedEventArgs@@UAGKXZ.c)
 *     ?AddRef@CCachedFileUpdateManager@@UAGKXZ @ 0x1032AF00 (-AddRef@CCachedFileUpdateManager@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 51;
  for ( i = *((_DWORD *)this + 51); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((volatile signed __int32 *)(2 * i + 12));
}
