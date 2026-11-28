/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA0E
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA3D (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_07dca1c230a85.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a_____lambda_07dca1c230a850586664899e622da94a___(
        int *this,
        int *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = *a2;
  this[4] = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 4);
  *this = (int)&off_10010F9C;
  return this;
}
