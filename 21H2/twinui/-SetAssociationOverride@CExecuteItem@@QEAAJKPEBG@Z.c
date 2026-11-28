/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1803FD6A0
 * Callers:
 *     ??R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ @ 0x18018EBF0 (--R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013E0C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CExecuteItem::SetAssociationOverride(CExecuteItem *this, __int64 a2, const unsigned __int16 *a3)
{
  HRESULT v4; // edi
  void (__fastcall ***v5)(void *, GUID *, char *); // rbx
  CLSID clsid; // [rsp+30h] [rbp-18h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           20LL,
           L"Windows.PackagedApplicationCommand");
    if ( v4 >= 0 )
    {
      v5 = (void (__fastcall ***)(void *, GUID *, char *))ppv;
      SafeRelease<IShellItemArray>((__int64 *)this + 23);
      if ( v5 )
        (**v5)(v5, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 184);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
