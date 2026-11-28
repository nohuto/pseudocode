/*
 * XREFs of ??$Make@VWeakReferenceImpl@Details@WRL@Microsoft@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VWeakReferenceImpl@Details@WRL@Microsoft@@@12@AAPAUIUnknown@@@Z @ 0x100F7EE5
 * Callers:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::WeakReferenceImpl,IUnknown * &>(
        int *a1,
        int *a2)
{
  _DWORD *v4; // esi
  int v5; // eax
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v8 = *a2;
    v4[2] = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWeakReference>::`vftable';
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      v5 = v8;
    }
    v4[3] = 0x3FFFFFFF;
    *v4 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
    v4[4] = v5;
    v4[2] = 2;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v4;
  }
  return a1;
}
