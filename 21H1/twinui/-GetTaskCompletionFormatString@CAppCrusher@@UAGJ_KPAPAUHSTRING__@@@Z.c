/*
 * XREFs of ?GetTaskCompletionFormatString@CAppCrusher@@UAGJ_KPAPAUHSTRING__@@@Z @ 0x101B1AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z @ 0x101B01D1 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z @ 0x101B378D (-GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z.c)
 */

void *__stdcall CAppCrusher::GetTaskCompletionFormatString(CAppCrusher *this, unsigned __int64 a2, HSTRING *a3)
{
  HSTRING v3; // esi
  HSTRING v4; // eax
  void *TemplateStringForTaskCompletionFlags; // edi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-21Ch]
  const char *v9; // [esp+4h] [ebp-218h]
  int v10; // [esp+8h] [ebp-214h]
  HSTRING string; // [esp+Ch] [ebp-210h] BYREF
  WCHAR sourceString[260]; // [esp+10h] [ebp-20Ch] BYREF
  int retaddr; // [esp+220h] [ebp+4h]

  v3 = 0;
  v4 = 0;
  *a3 = 0;
  string = 0;
  if ( (a2 & 0x20F4E) == 0 )
    goto LABEL_8;
  TemplateStringForTaskCompletionFlags = (void *)GetTemplateStringForTaskCompletionFlags(a2);
  if ( (int)TemplateStringForTaskCompletionFlags >= 0 )
  {
    TemplateStringForTaskCompletionFlags = (void *)Microsoft::WRL::Wrappers::HString::Set<260>(
                                                     &string,
                                                     (const unsigned __int16 *)sourceString);
    if ( (int)TemplateStringForTaskCompletionFlags < 0 )
    {
      v6 = 498;
      goto LABEL_6;
    }
    v4 = string;
LABEL_8:
    string = 0;
    TemplateStringForTaskCompletionFlags = 0;
    *a3 = v4;
    goto LABEL_9;
  }
  v6 = 497;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    TemplateStringForTaskCompletionFlags,
    v8,
    v9,
    v10);
  v3 = string;
LABEL_9:
  WindowsDeleteString(v3);
  return TemplateStringForTaskCompletionFlags;
}
