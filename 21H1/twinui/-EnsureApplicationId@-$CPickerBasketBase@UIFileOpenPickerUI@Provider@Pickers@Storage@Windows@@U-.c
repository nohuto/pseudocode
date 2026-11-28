/*
 * XREFs of ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJXZ @ 0x10318569
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?RemoveFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@@Z @ 0x10318F30 (-RemoveFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

void *__thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(
        _DWORD *this)
{
  int v1; // edi
  void *v2; // esi
  int v3; // edx
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v1 = (int)(this + 10);
  if ( !this[10] )
  {
    v9[0] = 0;
    v10 = 0;
    v2 = (void *)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                   (Microsoft::WRL::WeakRef *)(this + 5),
                   v9);
    if ( (int)v2 < 0 )
    {
      v3 = 211;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\PickerBasketBase.h",
        v2,
        v6,
        v7,
        v8);
      v10 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
      return v2;
    }
    v4 = v9[0];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1);
    *(_DWORD *)(v1 + 4) = -1;
    *(_DWORD *)(v1 + 8) = -1;
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 116))(
                   *(_DWORD *)(*(_DWORD *)v4 + 116),
                   v4,
                   v1);
    if ( (int)v2 < 0 )
    {
      v3 = 212;
      goto LABEL_6;
    }
    v10 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  }
  return 0;
}
