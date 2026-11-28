/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B54E
 * Callers:
 *     _lambda_c0833d2760b52b2b4bca6d712aa8f73c_::operator() @ 0x699A64C3 (_lambda_c0833d2760b52b2b4bca6d712aa8f73c_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(int this, unsigned int a2)
{
  int *v3; // edi
  void *v4; // eax
  void *v5; // esi
  LPVOID v6; // esi
  int (__thiscall *v7)(_DWORD, LPVOID, _DWORD, GUID *, LPVOID *); // edi
  unsigned int v9; // [esp+0h] [ebp-50h]
  const char *v10; // [esp+4h] [ebp-4Ch]
  int v11; // [esp+8h] [ebp-48h]
  unsigned int v12[3]; // [esp+10h] [ebp-40h] BYREF
  LPVOID v13; // [esp+1Ch] [ebp-34h] BYREF
  CLSID pclsid; // [esp+20h] [ebp-30h] BYREF
  int v15; // [esp+30h] [ebp-20h] BYREF
  IUnknown *pUnk; // [esp+34h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+38h] [ebp-18h] BYREF
  LPVOID v18[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v19; // [esp+4Ch] [ebp-4h]

  v3 = (int *)(this + 132);
  if ( !*(_DWORD *)(this + 132) )
  {
    ppv = 0;
    v19 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    v4 = (void *)CoCreateInstance(&CLSID_SyncRootManager, 0, 1u, &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
    v5 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v4,
        v9,
        v10,
        v11);
LABEL_13:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      return v5;
    }
    v18[0] = 0;
    LOBYTE(v19) = 1;
    if ( *(_BYTE *)(this + 125) )
    {
      v5 = (void *)CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      if ( (int)v5 < 0 )
        goto LABEL_12;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
      v5 = (void *)_SHCoCreateInstance(&pclsid, 0, 4u, 1, 1u, &_GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91, v18);
      if ( (int)v5 < 0 )
        goto LABEL_12;
    }
    else
    {
      v6 = ppv;
      v7 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, GUID *, LPVOID *))(*(_DWORD *)ppv + 28);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
      v5 = (void *)v7(v7, v6, *(_DWORD *)(this + 8), &_GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91, v18);
      if ( (int)v5 < 0 )
      {
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v5,
          v9,
          v10,
          v11);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
        goto LABEL_13;
      }
      v3 = (int *)(this + 132);
    }
    v15 = 2;
    v13 = v18[0];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3);
    v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                   v3,
                   (int)&_GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
                   &v13,
                   &v15);
    if ( (int)v5 < 0 )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)(this + 128));
    v5 = (void *)SHGetThreadRef((IUnknown **)(this + 128));
    if ( (int)v5 < 0 )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  }
  pUnk = 0;
  v19 = 2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pUnk);
  v5 = (void *)CMarshaledInterface::_Unmarshal(
                 (CMarshaledInterface *)v3,
                 &_GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
                 (void **)&pUnk,
                 0);
  if ( (int)v5 >= 0
    && (v12[0] = a2,
        v12[1] = *(_DWORD *)(this + 8),
        v12[2] = *(_DWORD *)(this + 20),
        CoAllowSetForegroundWindow(pUnk, 0),
        v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))pUnk->__vftable[1].QueryInterface)(
                       pUnk->__vftable[1].QueryInterface,
                       pUnk,
                       v12),
        (int)v5 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v5,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pUnk);
  return v5;
}
