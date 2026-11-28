/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UAGJPBGPAPAG@Z @ 0x698A9110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF (-GetOEMDefaultAssocFilePath@@YGJPAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        struct IStream *a3)
{
  void *OEMDefaultAssocFilePath; // eax
  void *v4; // esi
  unsigned __int16 **v6; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-30h]
  char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+14h] [ebp-1Ch] BYREF
  int v12; // [esp+18h] [ebp-18h] BYREF
  _DWORD v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v12 = 0;
  v14 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  OEMDefaultAssocFilePath = (void *)GetOEMDefaultAssocFilePath(v6);
  v4 = OEMDefaultAssocFilePath;
  if ( (int)OEMDefaultAssocFilePath >= 0 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v13);
    v4 = (void *)SHCreateStreamOnDllResourceW(v12, 24, L"XML", v13);
    if ( (int)v4 >= 0 && (v4 = (void *)SetAssocationfromAssociationsXml(a3, v7, (unsigned __int16 **)v8), (int)v4 >= 0) )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v4,
        (unsigned int)v7,
        v8,
        v9);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      OEMDefaultAssocFilePath,
      (unsigned int)v7,
      v8,
      v9);
  }
  v14 = -1;
  if ( v12 )
  {
    v11 = v12;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v4;
}
