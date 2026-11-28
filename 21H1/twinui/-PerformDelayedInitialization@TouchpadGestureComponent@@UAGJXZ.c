/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?s_PTPComponentEnabled@TouchpadGestureComponent@@CG_NXZ @ 0x100EAFDB (-s_PTPComponentEnabled@TouchpadGestureComponent@@CG_NXZ.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F (-TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z @ 0x100EB3E3 (-TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EEE5 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__userpurge TouchpadGestureComponent::PerformDelayedInitialization@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        const struct _GUID *a3@<edi>,
        void **a4@<esi>,
        TouchpadGestureComponent *this)
{
  void *Instance; // eax
  void *v6; // esi
  void *v7; // eax
  const unsigned __int16 *v9; // [esp-Ch] [ebp-10h]
  const struct _GUID *v10; // [esp-Ch] [ebp-10h]
  unsigned int v11; // [esp-Ch] [ebp-10h]
  char *v12; // [esp-8h] [ebp-Ch]
  void **v13; // [esp-8h] [ebp-Ch]
  const char *v14; // [esp-8h] [ebp-Ch]
  int pvData; // [esp+0h] [ebp-4h] BYREF
  int retaddr; // [esp+8h] [ebp+4h]

  pvData = a1;
  if ( !TouchpadGestureComponent::s_PTPComponentEnabled() )
    return 0;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((char *)this + 44);
  Instance = (void *)TouchpadGestureHandler_CreateInstance((TouchpadGestureComponent *)((char *)this + 44), a3, a4);
  v6 = Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      79,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      Instance,
      (unsigned int)v9,
      v12,
      a2);
  }
  else
  {
    if ( SHRegGetDWORD(
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_10033E54,
           &pvData,
           v9,
           (unsigned int *)v12) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 11) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 11) + 24),
        *((_DWORD *)this + 11),
        pvData);
    Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((char *)this + 48);
    v7 = (void *)TouchpadGestureInputProvider_CreateInstance((TouchpadGestureComponent *)((char *)this + 48), v10, v13);
    v6 = v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        88,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v7,
        v11,
        v14,
        a2);
  }
  return v6;
}
