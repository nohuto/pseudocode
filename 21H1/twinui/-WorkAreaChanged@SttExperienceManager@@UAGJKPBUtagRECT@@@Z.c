/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x101232F0
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AAEJXZ @ 0x1012334E (-SetWindowPosition@SttExperienceManager@@AAEJXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  void (__stdcall *v8)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 116));
  v3 = (void *)SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 60));
  v4 = v3;
  if ( (int)v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      933,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v3,
      v6,
      v7,
      (int)v8);
  if ( this != (SttExperienceManager *)-116 )
  {
    v8 = LeaveCriticalSection;
    v9 = (char *)this + 116;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return v4;
}
