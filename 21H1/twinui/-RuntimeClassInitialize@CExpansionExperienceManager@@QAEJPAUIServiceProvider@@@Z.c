/*
 * XREFs of ?RuntimeClassInitialize@CExpansionExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x100F6841
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x100F519E (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CExpansionExperienceManager::RuntimeClassInitialize(
        CExpansionExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v2; // ebx
  HSTRING v3; // esi
  int v4; // eax
  void *v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-54h]
  unsigned int v8; // [esp+0h] [ebp-54h]
  unsigned __int16 **v9; // [esp+4h] [ebp-50h]
  const char *v10; // [esp+4h] [ebp-50h]
  int v11; // [esp+8h] [ebp-4Ch]
  HSTRING_HEADER v13; // [esp+14h] [ebp-40h] BYREF
  int v14; // [esp+28h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-28h] BYREF
  HSTRING v16; // [esp+40h] [ebp-14h]
  int v17; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v2 = (CExpansionExperienceManager *)((char *)this + 24);
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v17 = 0;
  v3 = v16;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v13,
         (PCWSTR *)off_1001249C,
         (const unsigned __int16 *)this,
         v7,
         v9);
  LOBYTE(v17) = 1;
  v5 = (void *)CSingleViewShellExperience::RuntimeClassInitialize(
                 v2,
                 this != 0 ? (struct IWeakReferenceSource *)this + 1 : 0,
                 a2,
                 *(HSTRING *)(v4 + 20),
                 v3);
  v17 = -1;
  v14 = 0;
  v16 = 0;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      32,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      v5,
      v8,
      v10,
      v11);
  return v5;
}
