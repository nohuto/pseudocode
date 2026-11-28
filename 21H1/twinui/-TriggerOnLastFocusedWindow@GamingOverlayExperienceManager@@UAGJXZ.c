/*
 * XREFs of ?TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UAGJXZ @ 0x10275340
 * Callers:
 *     ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273E50 (-RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::TriggerOnLastFocusedWindow(GamingOverlayExperienceManager *this)
{
  int v1; // edi
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  v1 = *((_DWORD *)this + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v1 + 12))(
                 *(_DWORD *)(*(_DWORD *)v1 + 12),
                 v1,
                 &_GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
                 &_GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
                 &v10);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 11) + 12),
                   *((_DWORD *)this + 11));
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 68))(*(_DWORD *)(*(_DWORD *)v10 + 68), v10);
    v3 = v5;
    if ( (int)v5 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        3136,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      3131,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v3;
}
