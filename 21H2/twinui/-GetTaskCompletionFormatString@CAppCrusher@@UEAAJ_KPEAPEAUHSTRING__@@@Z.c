/*
 * XREFs of ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x180148D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x180146F84 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18014B0D8 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 */

__int64 __fastcall CAppCrusher::GetTaskCompletionFormatString(CAppCrusher *this, unsigned int a2, HSTRING *a3)
{
  HSTRING v3; // rbx
  HSTRING v5; // rax
  HRESULT TemplateStringForTaskCompletionFlags; // eax
  unsigned __int32 v7; // edi
  __int64 v8; // rdx
  HSTRING string; // [rsp+20h] [rbp-238h] BYREF
  WCHAR v11[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  string = 0LL;
  v5 = 0LL;
  if ( (a2 & 0x20F4E) == 0 )
    goto LABEL_8;
  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(a2, v11);
  v7 = TemplateStringForTaskCompletionFlags;
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    TemplateStringForTaskCompletionFlags = Microsoft::WRL::Wrappers::HString::Set<260>(&string, v11);
    v7 = TemplateStringForTaskCompletionFlags;
    if ( TemplateStringForTaskCompletionFlags < 0 )
    {
      v8 = 498LL;
      goto LABEL_6;
    }
    v5 = string;
LABEL_8:
    string = 0LL;
    v7 = 0;
    *a3 = v5;
    goto LABEL_9;
  }
  v8 = 497LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)(unsigned int)TemplateStringForTaskCompletionFlags);
  v3 = string;
LABEL_9:
  WindowsDeleteString(v3);
  return v7;
}
