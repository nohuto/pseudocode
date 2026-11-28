/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@GamingOverlayExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x10271660
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged(
        GamingOverlayExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  char *v4; // ebx
  int v5; // ecx
  void *v6; // esi
  int v7; // edx
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  void (__stdcall *v13)(LPCRITICAL_SECTION); // [esp+14h] [ebp-18h] BYREF
  char *v14; // [esp+18h] [ebp-14h] BYREF
  _BYTE v15[9]; // [esp+1Fh] [ebp-Dh] BYREF
  int v16; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v4 = (char *)this + 144;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v16 = 0;
  v5 = *(_DWORD *)a3;
  v15[0] = 0;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(v5 + 24))(
                 *(_DWORD *)(v5 + 24),
                 a3,
                 v15);
  if ( (int)v6 < 0 )
  {
    v7 = 2772;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6,
      v10,
      v11,
      v12);
    goto LABEL_10;
  }
  if ( v15[0] )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, _DWORD, _DWORD))(*(_DWORD *)a2 + 44))(
                   *(_DWORD *)(*(_DWORD *)a2 + 44),
                   a2,
                   *((_DWORD *)this + 32),
                   *((_DWORD *)this + 33));
    if ( (int)v6 < 0 )
    {
      v7 = 2776;
      goto LABEL_8;
    }
    v8 = *((_DWORD *)this + 25);
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 33) = 0;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 56))(*(_DWORD *)(*(_DWORD *)v8 + 56), v8);
    if ( (int)v6 < 0 )
    {
      v7 = 2779;
      goto LABEL_8;
    }
  }
  v6 = 0;
LABEL_10:
  v16 = -1;
  if ( v4 )
  {
    v13 = LeaveCriticalSection;
    v14 = v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  return v6;
}
