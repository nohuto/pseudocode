/*
 * XREFs of ?_Tokenize@AutoGameProfile@@YGJPBG0V?$function@$$A6GJPAGH@Z@std@@@Z @ 0x101E0E47
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 */

int __fastcall AutoGameProfile::_Tokenize(_WORD *a1, wchar_t *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  wchar_t *v9; // esi
  int v10; // edi
  int v11; // edx
  wchar_t *v12; // eax
  int i; // ebx
  int v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-38h]
  const char *v17; // [esp+4h] [ebp-34h]
  int v18; // [esp+8h] [ebp-30h]
  wchar_t *v19; // [esp+14h] [ebp-24h] BYREF
  int v20; // [esp+18h] [ebp-20h] BYREF
  void (__stdcall *v21)(LPVOID); // [esp+1Ch] [ebp-1Ch] BYREF
  wchar_t *Context; // [esp+20h] [ebp-18h] BYREF
  wchar_t *String; // [esp+24h] [ebp-14h] BYREF
  wchar_t *Delimiter; // [esp+28h] [ebp-10h] BYREF
  int v25; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  Delimiter = a2;
  v25 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &String,
    a1,
    0xFFFFFFFF);
  LOBYTE(v25) = 1;
  v9 = String;
  if ( !String )
  {
    v10 = -2147024882;
    v11 = 287;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (void *)v10,
      v16,
      v17,
      v18);
    v9 = String;
    goto LABEL_16;
  }
  Context = 0;
  v12 = _wcstok_s(String, a2, &Context);
  if ( !v12 )
  {
    v10 = -2147024809;
    v11 = 291;
    goto LABEL_5;
  }
  for ( i = 0; ; ++i )
  {
    v19 = v12;
    v20 = i;
    if ( !a7 )
      std::_Xbad_function_call();
    v10 = (*(int (__thiscall **)(int, wchar_t **, int *))(*(_DWORD *)a7 + 8))(a7, &v19, &v20);
    if ( v10 < 0 )
      break;
    v12 = _wcstok_s(0, Delimiter, &Context);
    if ( v12 )
    {
      v14 = *v12;
      if ( v14 != 13 && v14 != 10 && v14 != 9 && v14 != 32 )
        continue;
    }
    v10 = 0;
    break;
  }
LABEL_16:
  LOBYTE(v25) = 0;
  if ( v9 )
  {
    Delimiter = v9;
    v21 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &Delimiter);
  }
  v25 = -1;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(&a3);
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(&a3);
  return v10;
}
