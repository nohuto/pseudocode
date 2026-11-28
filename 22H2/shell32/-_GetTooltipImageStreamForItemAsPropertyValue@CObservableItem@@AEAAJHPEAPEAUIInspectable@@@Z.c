/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1804054D4
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x180406A44 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1802BCDA0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BD0E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803FA220 (--$As@UIGetImageStream@@@-$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGetImage.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x180403D14 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64, struct IStream **); // rdi
  __int64 *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct IStream *v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19,
                                   &v16);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v13 = 0LL;
    GetScaleFactorForWindow(*((_QWORD *)this + 36), &v14);
    v7 = (int)(float)((float)((float)a2 * (float)v14) / 100.0);
    v8 = v16;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64, struct IStream **))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    if ( v9(v8, v7, 262432LL, &v13) >= 0 && v13 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v13, 0, a3);
    }
    else
    {
      v15 = 0LL;
      v10 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
      PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v10,
                                       &v15);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v15 + 48LL))(
                                         v15,
                                         a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return (unsigned int)PropertyValueFromImageStream;
}
