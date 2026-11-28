/*
 * XREFs of ?GetData@CAssocArray@@UAGJKW4ASSOCDATA@@PBGPAXPAK@Z @ 0x69C1B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x6995C1BE (--1-$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_7183f8e88d413a0999f326add8cc641b_@@@Z @ 0x69C1ADE0 (--$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ??$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_ddb512aecc896cebae55467ca0d17334_@@@Z @ 0x69C1B34A (--$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     _CopyDataOut @ 0x69C1BD33 (_CopyDataOut.c)
 */

int __stdcall CAssocArray::GetData(
        CAssocArray *this,
        unsigned int a2,
        enum ASSOCDATA a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // ecx
  unsigned int v7; // edx
  int v8; // eax
  void *v9; // edi
  void *v10; // eax
  int All; // esi
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  void **v17; // [esp+14h] [ebp-24h] BYREF
  void **v18; // [esp+18h] [ebp-20h]
  void *v19; // [esp+1Ch] [ebp-1Ch] BYREF
  char v20; // [esp+20h] [ebp-18h]
  void *v21[4]; // [esp+24h] [ebp-14h] BYREF
  int v22; // [esp+34h] [ebp-4h]

  v6 = a4;
  v7 = a3 - 1;
  if ( a3 <= 0 || v7 >= 6 )
  {
    All = -2147024809;
    goto LABEL_22;
  }
  if ( !a6 )
  {
    if ( !a4 )
      v6 = (const unsigned __int16 *)dword_6981F708[2 * v7];
    All = CAssocArray::_QueryAllElements<_lambda_ddb512aecc896cebae55467ca0d17334_>(
            (CAssocArray *)((char *)this - 4),
            dword_6981F704[2 * v7],
            (int)v6,
            (int)v6);
    if ( All >= 0 )
      return 0;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
      (void *)All,
      v14,
      v15,
      v16);
    return All;
  }
  v21[0] = 0;
  v22 = 1;
  v18 = v21;
  v20 = 1;
  if ( !a4 )
    v6 = (const unsigned __int16 *)dword_6981F708[2 * v7];
  v19 = 0;
  v17 = &v19;
  v8 = CAssocArray::_QueryAllElements<_lambda_7183f8e88d413a0999f326add8cc641b_>(
         (CAssocArray *)((char *)this - 4),
         dword_6981F704[2 * v7],
         (int)v6,
         &v17);
  LOBYTE(v22) = 0;
  v9 = (void *)v8;
  if ( v20 )
  {
    v10 = *v18;
    *v18 = v19;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  All = -2147023741;
  if ( v9 == (void *)-2147023741 )
    goto LABEL_14;
  if ( (int)v9 >= 0 )
  {
    v12 = (void *)CopyDataOut(a5, (int)a6);
    All = (int)v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        v12,
        v14,
        v15,
        v16);
      goto LABEL_14;
    }
    wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(v21);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    v9,
    v14,
    v15,
    v16);
  All = (int)v9;
LABEL_14:
  wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(v21);
  return All;
}
