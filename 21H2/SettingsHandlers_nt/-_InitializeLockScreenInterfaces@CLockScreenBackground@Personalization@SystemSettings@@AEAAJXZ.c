/*
 * XREFs of ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180112594
 * Callers:
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180111D80 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180111EA0 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180112110 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char *v3; // rbx
  __int64 v4; // rcx
  HRESULT Instance; // esi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, GUID *, char *); // r14
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rcx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v3 = (char *)this + 288;
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    *(_QWORD *)v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Instance = CoCreateInstance(
               &CLSID_LockScreenStore,
               0LL,
               1u,
               &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
               (LPVOID *)this + 36);
  if ( Instance >= 0 )
  {
    v6 = *(_QWORD *)v3;
    v7 = *((_QWORD *)this + 37);
    v8 = ***(__int64 (__fastcall ****)(__int64, GUID *, char *))v3;
    if ( v7 )
    {
      *((_QWORD *)this + 37) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    Instance = v8(v6, &GUID_378f250c_5918_47df_9e57_9b0601b9bd32, (char *)this + 296);
    if ( Instance < 0 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v3;
      if ( *(_QWORD *)v3 )
      {
        *(_QWORD *)v3 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[2])(v9);
      }
    }
  }
  if ( v1 )
    LeaveCriticalSection(v1);
  return (unsigned int)Instance;
}
