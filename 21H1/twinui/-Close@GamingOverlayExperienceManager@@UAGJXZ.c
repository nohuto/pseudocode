/*
 * XREFs of ?Close@GamingOverlayExperienceManager@@UAGJXZ @ 0x1026D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::Close(GamingOverlayExperienceManager *this)
{
  int v1; // ecx
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  void (__stdcall *v7)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v8; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v1 = *((_DWORD *)this + 14);
  if ( v1
    && (v2 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 196))(
                       *(_DWORD *)(*(_DWORD *)v1 + 196),
                       v1,
                       0),
        v3 = v2,
        (int)v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      796,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v5,
      v6,
      (int)v7);
  }
  else
  {
    v3 = 0;
  }
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v7 = LeaveCriticalSection;
    v8 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return v3;
}
