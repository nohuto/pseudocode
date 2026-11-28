/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YG?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@8@PAUIWebAccount@Credentials@Security@8@PBG@Z @ 0x1028E796
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QAEABV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x102A0559 (-get_cloud_store@shared_cloud_store_state@details@wil@@QAEABV-$com_ptr_t@UICloudStore@Cloud@Stor.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YG?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PBG@Z @ 0x1028C620 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YG-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QAEXPAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x10292FE5 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

const unsigned __int16 *__stdcall wil::details::CreateCloudStoreDefault(
        const unsigned __int16 *a1,
        int a2,
        int a3,
        int a4,
        const WCHAR *a5)
{
  void *v5; // ecx
  int unused; // edi
  int v7; // eax
  void *v8; // eax
  void *v10; // [esp+0h] [ebp-5Ch]
  unsigned int v11; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-58h]
  const char *v13; // [esp+4h] [ebp-58h]
  const char *v14; // [esp+8h] [ebp-54h]
  PCWSTR v15; // [esp+1Ch] [ebp-40h] BYREF
  int v16; // [esp+20h] [ebp-3Ch]
  const unsigned __int16 *v17; // [esp+24h] [ebp-38h]
  int v18; // [esp+28h] [ebp-34h] BYREF
  char v19; // [esp+2Ch] [ebp-30h]
  HSTRING__ v20; // [esp+30h] [ebp-2Ch] BYREF
  HSTRING_HEADER v21; // [esp+34h] [ebp-28h] BYREF
  int v22; // [esp+48h] [ebp-14h]
  int v23; // [esp+58h] [ebp-4h]
  void *retaddr; // [esp+60h] [ebp+4h]

  v23 = 0;
  v16 = 0;
  v5 = retaddr;
  v15 = a5;
  if ( (a2 & 1) == 0 )
    goto LABEL_3;
  do
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      v5,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v10,
      (unsigned int)v12,
      v14);
LABEL_3:
    v5 = retaddr;
  }
  while ( (a2 & 2) != 0 );
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v20);
  v23 = 1;
  *(_DWORD *)a1 = 0;
  unused = v20.unused;
  v18 = 0;
  v16 = 1;
  v17 = a1;
  v19 = 1;
  LOBYTE(v23) = 2;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v15, a1, (const unsigned __int16 *)v10, v12);
  LOBYTE(v23) = 3;
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int, _DWORD, int *))(*(_DWORD *)unused + 24))(
                 *(_DWORD *)(*(_DWORD *)unused + 24),
                 unused,
                 a2 | (a3 == 0) | (a4 != 0 ? 0 : 2),
                 a3,
                 a4,
                 *(_DWORD *)(v7 + 20),
                 &v18);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v8,
      v11,
      v13,
      (int)v14);
  v22 = 0;
  LOBYTE(v23) = 1;
  if ( v19 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v18);
  LOBYTE(v23) = 0;
  if ( v20.unused )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20.unused + 8))(
      *(_DWORD *)(*(_DWORD *)v20.unused + 8),
      v20.unused);
  return a1;
}
