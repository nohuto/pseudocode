/*
 * XREFs of ?EnsureManager@CKnownFoldersFilter@@AAEJXZ @ 0x69AD7302
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69AD738E (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69C231E2 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CKnownFoldersFilter::EnsureManager(LPVOID *this)
{
  void *Instance; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *this )
    return 0;
  Instance = (void *)CoCreateInstance(
                       &CLSID_KnownFolderManager,
                       0,
                       1u,
                       &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
                       this);
  v2 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
    Instance,
    v4,
    v5,
    savedregs);
  return v2;
}
