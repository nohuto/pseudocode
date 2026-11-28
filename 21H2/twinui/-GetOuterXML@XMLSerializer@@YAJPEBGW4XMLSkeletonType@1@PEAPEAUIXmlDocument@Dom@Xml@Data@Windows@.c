/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8710
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C5DA8 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C60D4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801C8904 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C82EC (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C8394 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x1801C8E3C (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 */

__int64 __fastcall XMLSerializer::GetOuterXML(const WCHAR *a1, int a2, _QWORD *a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rbx
  wchar_t **v8; // rdx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  const WCHAR *v16; // rbx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v20; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Xml::Dom::IXmlText *v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  v18 = 0LL;
  v24 = 0LL;
  v19 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Xml.Dom.XmlDocument",
    0x21u,
    0x20u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         v24,
         (__int64 *)&v18);
  if ( v5 >= 0 )
  {
    v22 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v18,
           &v22);
    if ( v5 >= 0 )
    {
      v7 = v22;
      v8 = &off_18048EF20;
      if ( a2 != 1 )
        v8 = off_18048EF00;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v8, v6);
      v5 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v7 + 48LL))(v7, v9[1].Reserved.Reserved1);
      if ( v5 >= 0 )
      {
        v21 = 0LL;
        v10 = (__int64)v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v19, v11);
        v5 = (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)v10 + 88LL))(
               v10,
               v12[1].Reserved.Reserved1,
               &v21);
        if ( v5 >= 0 )
        {
          v19 = 0LL;
          v13 = (__int64)v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_18048EF18,
                  v14);
          v5 = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v13 + 128LL))(
                 v13,
                 v15[1].Reserved.Reserved1,
                 &v19);
          if ( v5 >= 0 )
          {
            v20 = 0LL;
            v16 = v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v5 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v16 + 56LL))(
                   v16,
                   0LL,
                   &v20);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(v20, v21);
              if ( v5 >= 0 )
                v5 = (**v18)(v18, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v5;
}
