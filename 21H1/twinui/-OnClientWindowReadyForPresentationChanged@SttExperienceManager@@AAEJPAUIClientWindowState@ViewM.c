/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@SttExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x103ACF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowViewIfNeeded@SttExperienceManager@@AAEJXZ @ 0x103AE238 (-ShowViewIfNeeded@SttExperienceManager@@AAEJXZ.c)
 */

void *__thiscall SttExperienceManager::OnClientWindowReadyForPresentationChanged(
        SttExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  HIBYTE(v9) = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 (char *)&v9 + 3);
  if ( (int)v4 < 0 )
  {
    v5 = 320;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v4,
      v7,
      v8,
      v9);
    return v4;
  }
  if ( HIBYTE(v9) )
  {
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, _DWORD, _DWORD))(*(_DWORD *)a2 + 44))(
      *(_DWORD *)(*(_DWORD *)a2 + 44),
      a2,
      *((_DWORD *)this + 32),
      *((_DWORD *)this + 33));
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 33) = 0;
    v4 = (void *)SttExperienceManager::ShowViewIfNeeded(this);
    if ( (int)v4 < 0 )
    {
      v5 = 327;
      goto LABEL_3;
    }
  }
  return 0;
}
