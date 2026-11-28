/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245871
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0 (-ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, SID *, GUID *, char *); // edi
  void *v5; // esi
  int v6; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, CMiracastBannerExperienceManager *, int, char *); // ecx
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, SID *, GUID *, char *); // edi
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  _BYTE v14[36]; // [esp+10h] [ebp-28h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&word_10053E4A,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !*((_DWORD *)this + 39) )
  {
    v3 = *((_DWORD *)this + 10);
    v4 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, char *))(*(_DWORD *)v3 + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
    v5 = (void *)v4(
                   v4,
                   v3,
                   &SID_ImmersiveRawInputProvider,
                   &_GUID_c1235996_b084_4af2_8663_28f19352097e,
                   (char *)this + 164);
    if ( (int)v5 < 0 )
    {
      v6 = 1071;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        v5,
        v11,
        v12,
        v13);
      return v5;
    }
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, CMiracastBannerExperienceManager *, int, char *))(**((_DWORD **)this + 41)
                                                                                               + 12);
    v5 = (void *)v8(v8, *((_DWORD *)this + 41), this, 5, (char *)this + 156);
    if ( (int)v5 < 0 )
    {
      v6 = 1072;
      goto LABEL_6;
    }
  }
  if ( !*((_DWORD *)this + 40) )
  {
    v9 = *((_DWORD *)this + 10);
    v10 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, char *))(*(_DWORD *)v9 + 12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
    v5 = (void *)v10(
                   v10,
                   v9,
                   &SID_IImmersiveMonitorService,
                   &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                   (char *)this + 44);
    if ( (int)v5 < 0 )
    {
      v6 = 1077;
      goto LABEL_6;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 11) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 11) + 12),
                   *((_DWORD *)this + 11),
                   this != 0 ? (char *)this + 16 : 0,
                   (char *)this + 160);
    if ( (int)v5 < 0 )
    {
      v6 = 1078;
      goto LABEL_6;
    }
  }
  return 0;
}
