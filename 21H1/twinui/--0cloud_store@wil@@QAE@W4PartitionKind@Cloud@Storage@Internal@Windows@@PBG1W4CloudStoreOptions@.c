/*
 * XREFs of ??0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@3456@@Z @ 0x10298211
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$?0AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAAPBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QAE@AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QA$$T1AAPBG@Z @ 0x10293558 (--$-0AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAAPBG@-$_Ref_count_obj@Vshared_.c)
 *     ??0cloud_store@wil@@AAE@$$QAV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG@Z @ 0x102981A5 (--0cloud_store@wil@@AAE@$$QAV-$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@W4Partiti.c)
 */

int *__thiscall wil::cloud_store::cloud_store(int *this, int a2, int a3, int a4, int a5)
{
  std::_Ref_count_base *v6; // eax
  int v7; // ecx
  std::_Ref_count_base *v8; // eax
  int v10; // [esp-4h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v12; // [esp+14h] [ebp-24h]
  int v13; // [esp+18h] [ebp-20h]
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+20h] [ebp-18h] BYREF
  int v16; // [esp+24h] [ebp-14h] BYREF
  _DWORD v17[3]; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v13 = 0;
  v14 = 0;
  v17[0] = 0;
  v16 = 0;
  v15 = 0;
  v18 = 1;
  v6 = (std::_Ref_count_base *)operator new(0x38u);
  v7 = v10;
  v12 = v6;
  if ( v6 )
    v8 = (std::_Ref_count_base *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
                                   v6,
                                   &v14,
                                   &v15,
                                   &v16,
                                   v17);
  else
    v8 = 0;
  LOBYTE(v18) = 0;
  v12 = v8;
  v11 = (int)v8 + 12;
  v13 = 1;
  wil::cloud_store::cloud_store(this, &v11, v7, v7);
  v18 = -1;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return this;
}
