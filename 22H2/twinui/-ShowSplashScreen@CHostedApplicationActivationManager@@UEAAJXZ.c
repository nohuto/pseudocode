/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18014C780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  int v2; // edi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 67) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
           *((_QWORD *)this + 22),
           &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 40LL))(*((_QWORD *)this + 18), v4);
      if ( v2 < 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
        DirectUI::Element::Destroy(v5, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  SetEvent(*((HANDLE *)this + 19));
  return (unsigned int)v2;
}
