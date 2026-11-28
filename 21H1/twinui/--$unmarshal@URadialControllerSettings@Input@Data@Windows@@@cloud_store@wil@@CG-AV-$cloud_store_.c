/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612
 * Callers:
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PAX@2@XZ @ 0x100F0466 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QAE@XZ @ 0x100F0485 (--0RadialControllerActions@Input@Data@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x10293E8E (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??0blob@bond@@QAE@ABV01@@Z @ 0x10298179 (--0blob@bond@@QAE@ABV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QAEAAV01@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1029901A (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAE_NXZ @ 0x1029B600 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAE_NXZ.c)
 *     ?UnknownProtocolException@bond@@YGXXZ @ 0x1029C841 (-UnknownProtocolException@bond@@YGXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CG?AVblob@bond@@ABV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1029F50E (-buffer_to_blob@cloud_store@wil@@CG-AVblob@bond@@ABV-$com_ptr_t@UIBuffer@Streams@Storage@Windows.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

int __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(int a1, int *a2, int a3)
{
  int v5; // ecx
  void *v6; // eax
  void *v7; // ecx
  void *v8; // eax
  int v9; // edx
  int v10; // ecx
  const struct bond::blob *v11; // eax
  bond::InputBuffer *v12; // ecx
  int v13; // ecx
  char v15; // [esp-18h] [ebp-90h] BYREF
  boost::detail::sp_counted_base *v16; // [esp-14h] [ebp-8Ch]
  int v17; // [esp-10h] [ebp-88h]
  int v18; // [esp-Ch] [ebp-84h]
  wil::details::in1diag3 *i; // [esp-8h] [ebp-80h]
  void *v20; // [esp-4h] [ebp-7Ch]
  bond *v21; // [esp+0h] [ebp-78h]
  const char *v22; // [esp+4h] [ebp-74h]
  int v23; // [esp+8h] [ebp-70h]
  _BYTE v24[4]; // [esp+10h] [ebp-68h] BYREF
  boost::detail::sp_counted_base *v25; // [esp+14h] [ebp-64h]
  int v26; // [esp+20h] [ebp-58h]
  __int16 v27; // [esp+24h] [ebp-54h]
  int v28; // [esp+28h] [ebp-50h] BYREF
  boost::detail::sp_counted_base *v29; // [esp+2Ch] [ebp-4Ch]
  int v30; // [esp+38h] [ebp-40h]
  boost::detail::sp_counted_base *v31; // [esp+40h] [ebp-38h]
  int *v32; // [esp+4Ch] [ebp-2Ch]
  int v33; // [esp+50h] [ebp-28h] BYREF
  char v34; // [esp+54h] [ebp-24h]
  int v35; // [esp+58h] [ebp-20h]
  Windows::Data::Input::RadialControllerActions *v36; // [esp+5Ch] [ebp-1Ch]
  int v37; // [esp+60h] [ebp-18h] BYREF
  int v38[4]; // [esp+64h] [ebp-14h] BYREF
  int v39; // [esp+74h] [ebp-4h]
  void *retaddr; // [esp+7Ch] [ebp+4h]

  v36 = (Windows::Data::Input::RadialControllerActions *)a1;
  v35 = 0;
  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)a1);
  v37 = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode();
  *(_DWORD *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 76) = 1;
  *(_BYTE *)(a1 + 78) = 1;
  v39 = 0;
  v5 = *a2;
  v35 = 1;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, int))(v5 + 32))(*(_DWORD *)(v5 + 32), a2, a1 + 64);
  v7 = retaddr;
  if ( (int)v6 >= 0 )
    goto LABEL_4;
  v20 = v6;
  for ( i = (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
        ;
        i = (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h" )
  {
    wil::details::in1diag3::_Throw_Hr(v7, i, v20, (unsigned int)v21, v22, v23);
LABEL_4:
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(a2);
    v38[0] = 0;
    v39 = 3;
    v33 = 0;
    v32 = v38;
    v34 = 1;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(*a2 + 28))(*(_DWORD *)(*a2 + 28), a2, &v33);
    v7 = retaddr;
    if ( (int)v8 >= 0 )
      break;
    v20 = v8;
  }
  LOBYTE(v39) = 2;
  if ( v34 )
  {
    v9 = *v32;
    *v32 = v33;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  if ( v38[0] )
  {
    v10 = *(_DWORD *)v38[0];
    v37 = v38[0];
    (*(void (__thiscall **)(_DWORD, int))(v10 + 4))(*(_DWORD *)(v10 + 4), v38[0]);
    LOBYTE(v39) = 4;
    v11 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(v21, v22);
    bond::blob::blob((bond::blob *)&v28, v11);
    v30 = 0;
    LOBYTE(v39) = 6;
    if ( v31 )
      boost::detail::sp_counted_base::release(v31);
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v37);
    bond::blob::blob((bond::blob *)v24, (const struct bond::blob *)&v28);
    v26 = v30;
    v27 = 1;
    LOBYTE(v39) = 9;
    if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(v12) )
      bond::UnknownProtocolException(v21);
    bond::blob::blob((bond::blob *)&v15, (const struct bond::blob *)v24);
    *(_DWORD *)(v13 + 16) = v26;
    *(_WORD *)(v13 + 20) = v27;
    bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
      (void *)a1,
      v15,
      v16,
      v17,
      v18,
      (int)i,
      (int)v20);
    *(_BYTE *)(a1 + 76) = 0;
    LOBYTE(v39) = 10;
    if ( v25 )
      boost::detail::sp_counted_base::release(v25);
    v39 = 12;
    if ( v29 )
      boost::detail::sp_counted_base::release(v29);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v38);
  return a1;
}
