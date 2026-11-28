/*
 * XREFs of ?UnknownProtocolException@bond@@YGXXZ @ 0x1029C841
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972 (--0-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1 (--0Exception@bond@@IAE@PBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z @ 0x102997BD (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z.c)
 */

void __stdcall __noreturn bond::UnknownProtocolException(bond *this)
{
  _DWORD *v1; // eax
  _DWORD *v2; // eax
  _DWORD v3[267]; // [esp+10h] [ebp-460h] BYREF
  void *pExceptionObject[13]; // [esp+43Ch] [ebp-34h] BYREF

  v1 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v3);
  pExceptionObject[12] = 0;
  v2 = bond::detail::basic_string_stream<1024>::operator<<(v1, "Unmarshaling failed: unsupported protocol");
  bond::Exception::Exception(pExceptionObject, (char *)v2[261]);
  pExceptionObject[0] = &bond::StreamException::`vftable';
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI4_AUCoreException_bond__);
}
