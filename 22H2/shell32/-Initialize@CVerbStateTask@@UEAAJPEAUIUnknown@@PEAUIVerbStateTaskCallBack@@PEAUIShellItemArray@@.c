/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGI@Z @ 0x18002B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18002B2E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IShellItemArray *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4,
        HKEY hKey,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  bool v12; // sf
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  PHKEY phkResulta; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+28h] [rbp-20h]
  struct IShellItemArray *v19; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-10h] BYREF

  *((_DWORD *)this + 2) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)this + 2);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (_DWORD)a6, v15);
    if ( result >= 0 )
    {
      v19 = a3;
      v20[0] = 1;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
      result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 (char *)this + 40,
                 &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                 &v19,
                 v20,
                 phkResult,
                 (int)this + 24);
      if ( result >= 0 )
      {
        if ( a2 )
        {
          v20[0] = 1;
          v19 = a2;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
          result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (char *)this + 32,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &v19,
                     v20,
                     phkResulta,
                     v18);
        }
        if ( result >= 0 )
        {
          if ( a4 )
          {
            v20[0] = 1;
            v19 = a4;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 6);
            return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (char *)this + 48,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &v19,
                     v20,
                     phkResulta,
                     v18);
          }
        }
      }
    }
  }
  return result;
}
