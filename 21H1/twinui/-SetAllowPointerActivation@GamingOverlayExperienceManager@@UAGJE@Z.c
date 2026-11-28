/*
 * XREFs of ?SetAllowPointerActivation@GamingOverlayExperienceManager@@UAGJE@Z @ 0x10273FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::SetAllowPointerActivation(GamingOverlayExperienceManager *this, char a2)
{
  int v2; // ecx
  int v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  void (__stdcall *v8)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v2 + 60))(*(_DWORD *)(*(_DWORD *)v2 + 60), v2, a2 == 0);
    if ( v3 >= 0 )
      goto LABEL_6;
    v4 = 969;
  }
  else
  {
    v3 = -2147467261;
    v4 = 965;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (void *)v3,
    v6,
    v7,
    (int)v8);
LABEL_6:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v8 = LeaveCriticalSection;
    v9 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return v3;
}
