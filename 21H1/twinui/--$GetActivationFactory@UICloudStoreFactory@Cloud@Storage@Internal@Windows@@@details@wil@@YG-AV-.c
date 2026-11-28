/*
 * XREFs of ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YG?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PBG@Z @ 0x1028C620
 * Callers:
 *     ?CreateCloudStoreDefault@details@wil@@YG?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@8@PAUIWebAccount@Credentials@Security@8@PBG@Z @ 0x1028E796 (-CreateCloudStoreDefault@details@wil@@YG-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

HSTRING __thiscall wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(
        HSTRING this)
{
  void *ActivationFactory; // eax
  HSTRING v4; // [esp-Ch] [ebp-4Ch]
  unsigned int v5; // [esp+0h] [ebp-40h]
  const char *v6; // [esp+4h] [ebp-3Ch]
  int v7; // [esp+8h] [ebp-38h]
  HSTRING string; // [esp+18h] [ebp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-24h] BYREF
  int v10; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  string = this;
  v10 = 0;
  ActivationFactory = (void *)WindowsCreateStringReference(
                                L"Windows.Internal.Storage.Cloud.CloudStore",
                                0x29u,
                                &hstringHeader,
                                &string);
  if ( (int)ActivationFactory < 0
    || (v10 = 0,
        v4 = string,
        *(_DWORD *)this = 0,
        ActivationFactory = (void *)RoGetActivationFactory(v4, &_GUID_fc73907e_e219_4b15_9c14_90c3add7ad22, this),
        (int)ActivationFactory < 0) )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      ActivationFactory,
      v5,
      v6,
      v7);
    __debugbreak();
  }
  return this;
}
