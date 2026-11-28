/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x180403D14
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x180404708 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1804054D4 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1802BCDA0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BD0E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x1803F9FB4 (--$-0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z.c)
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x1803FA0CC (--$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHST.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _CreatePropertyValueFromImageStream(struct IStream *a1, char a2, struct IInspectable **a3)
{
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  HSTRING v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  __int64 *v13; // rax
  __int64 *v14; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v7 = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v19);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v17 = 0LL;
      v14 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.Foundation.PropertyValue");
      v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v14,
             &v17);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v17 + 152LL))(
               v17,
               v19,
               a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    }
    else
    {
      v18 = 0LL;
      v8 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[42])v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      v7 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>((__int64)v8, &v18);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
        v10 = **v18;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v7 = v10(v9, &GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, &v20);
        if ( v7 >= 0 )
        {
          v17 = 0LL;
          v11 = v20;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          v7 = v12(v11, v19, &v17);
          if ( v7 >= 0 )
          {
            v21 = 0LL;
            v13 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               string,
                               L"Windows.Foundation.PropertyValue");
            v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                   *v13,
                   &v21);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v21 + 152LL))(
                     v21,
                     v18,
                     a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)v7;
}
