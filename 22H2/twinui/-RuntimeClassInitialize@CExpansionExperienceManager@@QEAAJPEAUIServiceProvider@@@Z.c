/*
 * XREFs of ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800202D4
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180020230 (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180036540 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExpansionExperienceManager::RuntimeClassInitialize(
        CExpansionExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING *v4; // rsi
  HSTRING v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-78h]
  HSTRING_HEADER v11; // [rsp+38h] [rbp-60h] BYREF
  HSTRING v12; // [rsp+50h] [rbp-48h]
  _BYTE v13[24]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v14; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (HSTRING *)((char *)this + 48);
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v5 = v12;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v13, &off_180449218);
  v7 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
         a2,
         *(HSTRING *)(v6 + 24),
         v5);
  v8 = v7;
  v14 = 0LL;
  v12 = 0LL;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v10);
  return v8;
}
