/*
 * XREFs of ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UAGJPBGPAPAG@Z @ 0x698A9110 (-ResetDefault@CApplicationAssociationRegistration@@UAGJPBGPAPAG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69921320 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBGPBGPBG@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBG11@Z @ 0x699911C6 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX_ea_699911C6.c)
 *     wistd::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)___lambda_b6f7e7c68f9404cd1066ab9fbbf40d89__void_ @ 0x69997CB4 (wistd--function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_--funct_ea_69997CB4.c)
 */

void *__thiscall GetOEMDefaultAssocFilePath(_DWORD *this)
{
  void *v1; // eax
  void *v2; // ebx
  int v3; // edi
  void (__stdcall *v4)(LPVOID); // esi
  _DWORD *v6; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  void (__stdcall *v11)(LPVOID); // [esp+Ch] [ebp-1Ch] BYREF
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  _DWORD *v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch] BYREF
  _DWORD *v16; // [esp+20h] [ebp-8h]

  v14 = this;
  *this = 0;
  LOBYTE(v16) = 0;
  v15 = 0;
  wistd::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int____::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int______lambda_b6f7e7c68f9404cd1066ab9fbbf40d89__void_(v16);
  v1 = (void *)((int (__thiscall *)(int *))wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>)(&v15);
  v2 = v1;
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v1,
      v8,
      v9,
      v10);
    v3 = v15;
LABEL_3:
    v4 = CoTaskMemFree;
    goto LABEL_4;
  }
  v3 = v15;
  v6 = 0;
  v16 = 0;
  v7 = (void *)wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *,unsigned short const *,unsigned short const *>(
                 v15,
                 L"\\OEMDefaultAssociations.dll");
  v2 = v7;
  if ( (int)v7 >= 0 )
  {
    v2 = 0;
    *v14 = v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v7,
      v8,
      v9,
      v10);
    v3 = v15;
    v6 = v16;
  }
  if ( !v6 )
    goto LABEL_3;
  v14 = v6;
  v4 = CoTaskMemFree;
  v11 = CoTaskMemFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v14);
LABEL_4:
  if ( v3 )
  {
    v13 = v3;
    v12 = v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return v2;
}
