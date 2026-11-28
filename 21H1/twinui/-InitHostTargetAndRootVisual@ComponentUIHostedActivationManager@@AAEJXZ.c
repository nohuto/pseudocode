/*
 * XREFs of ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10314C1A
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAUIDXGIDevice1@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x10314D70 (-Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(
        ComponentUIHostedActivationManager *this)
{
  int v2; // esi
  char *v3; // edi
  void *v4; // esi
  int v5; // edx
  int v6; // edi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = *((_DWORD *)this + 39);
  v3 = (char *)this + 136;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 34);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v2 + 24))(
                 *(_DWORD *)(*(_DWORD *)v2 + 24),
                 v2,
                 v3);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 53) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 53) + 16),
                   *((_DWORD *)this + 53),
                   &v12);
    if ( (int)v4 < 0 )
    {
      v5 = 154;
      goto LABEL_3;
    }
    v6 = *((_DWORD *)this + 39);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 35);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, char *))(*(_DWORD *)v6 + 96))(
                   *(_DWORD *)(*(_DWORD *)v6 + 96),
                   v6,
                   v12,
                   1,
                   (char *)this + 140);
    if ( (int)v4 < 0 )
    {
      v5 = 155;
      goto LABEL_3;
    }
    v13[0] = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    v4 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 34))(
                   ***((_DWORD ***)this + 34),
                   *((_DWORD *)this + 34),
                   &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                   v13);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 35) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 35) + 12),
                     *((_DWORD *)this + 35),
                     v13[0]);
      if ( (int)v4 >= 0 )
      {
        v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 39) + 12))(
                       *(_DWORD *)(**((_DWORD **)this + 39) + 12),
                       *((_DWORD *)this + 39));
        if ( (int)v4 >= 0 )
        {
          v4 = 0;
          goto LABEL_16;
        }
        v7 = 165;
      }
      else
      {
        v7 = 162;
      }
    }
    else
    {
      v7 = 159;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v4,
      v9,
      v10,
      v11);
LABEL_16:
    v14 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    return v4;
  }
  v5 = 150;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v4,
    v9,
    v10,
    v11);
  return v4;
}
