/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB
 * Callers:
 *     _lambda_d3524814ae0668ade5e82b2c6dc87eb4_::operator() @ 0x103C5AC3 (_lambda_d3524814ae0668ade5e82b2c6dc87eb4_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiveApplicationArrayService@@PAPAGPAW4_AppUsingCameraVisibility@1@@Z @ 0x103C65E7 (-_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiv.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 *     _WPP_SF_LL@24 @ 0x103C71A1 (_WPP_SF_LL@24_ea_103C71A1.c)
 *     _WPP_SF_Ld@24 @ 0x103C71D0 (_WPP_SF_Ld@24.c)
 */

void __thiscall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        unsigned int a3)
{
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // esi
  char v5; // bl
  bool v6; // al
  ULONG StreamState; // eax
  int AppIdAndVisibility; // eax
  int updated; // eax
  _DWORD *v10; // edx
  void (__thiscall *v11)(_DWORD, _DWORD, int, char *, char *); // ecx
  char v12; // cl
  bool v13; // zf
  const unsigned __int16 *v14; // ecx
  unsigned __int16 **v15; // [esp+0h] [ebp-34h]
  enum CPrivacyUIController::_AppUsingCameraVisibility *v16; // [esp+4h] [ebp-30h]
  _WNF_KSCAMERA_STREAMSTATE_INFO v17; // [esp+Ch] [ebp-28h] BYREF
  int v18; // [esp+1Ch] [ebp-18h]
  unsigned int v19; // [esp+20h] [ebp-14h]
  int v20; // [esp+24h] [ebp-10h] BYREF
  char v21[4]; // [esp+28h] [ebp-Ch]
  char v22[6]; // [esp+2Ch] [ebp-8h]
  char v23; // [esp+32h] [ebp-2h]
  bool v24; // [esp+33h] [ebp-1h] BYREF
  unsigned int v25; // [esp+40h] [ebp+Ch]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      21,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a3 >> 4);
  }
  v4 = a2;
  v5 = 0;
  v23 = 0;
  v6 = 0;
  if ( !a2 || a3 < 0x10 )
    goto LABEL_58;
  v25 = a3 >> 4;
  *(_DWORD *)v22 = 0;
  *(_DWORD *)v21 = 0;
  *((_BYTE *)this + 60) = 0;
  v19 = v25;
  if ( !v25 )
    goto LABEL_41;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 2), v4->StreamState, v4->ProcessId);
    }
    StreamState = v4->StreamState;
    v17.Reserved = StreamState;
    if ( v23 || (v23 = 0, StreamState == 1) )
      v23 = 1;
    memset(&v17, 0, 12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v17.SessionId = -1;
    v17.StreamState = -1;
    AppIdAndVisibility = CPrivacyUIController::_GetAppIdAndVisibility(
                           v4,
                           &v17,
                           (struct IImmersiveApplicationArrayService *)&v20,
                           v15,
                           v16);
    if ( AppIdAndVisibility < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v4->ProcessId, AppIdAndVisibility);
      }
LABEL_36:
      ++*(_DWORD *)v22;
      goto LABEL_37;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(
                this,
                v4,
                (const unsigned __int16 *)v17.ProcessId,
                &v24);
    v18 = updated;
    if ( updated >= 0 )
    {
      if ( v24 )
      {
        if ( v20 == 1 )
          goto LABEL_32;
        if ( v4->StreamState == 1 )
          ++*(_DWORD *)v22;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        24,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        updated);
      updated = v18;
    }
    if ( v20 != 1 && v4->StreamState != 1 )
      ++*(_DWORD *)v21;
LABEL_32:
    if ( v17.Reserved == 1 && v20 == 2 )
      *((_BYTE *)this + 60) = 1;
    if ( updated < 0 )
      goto LABEL_36;
LABEL_37:
    ++v4;
    --v19;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  }
  while ( v19 );
  if ( v23 )
  {
    if ( !*((_DWORD *)this + 22) )
      (*(void (__thiscall **)(_DWORD, _DWORD, CPrivacyUIController *, char *))(**((_DWORD **)this + 23) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 23) + 12),
        *((_DWORD *)this + 23),
        this,
        (char *)this + 88);
    goto LABEL_43;
  }
LABEL_41:
  if ( *((_DWORD *)this + 22) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 23) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 23) + 16),
      *((_DWORD *)this + 23),
      *((_DWORD *)this + 22));
    *((_DWORD *)this + 22) = 0;
  }
LABEL_43:
  v24 = *(_DWORD *)v22 || *(_DWORD *)v21 == v25 && *((_BYTE *)this + 57);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ll(
      0x19u,
      &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v22[0],
      v21[0]);
  }
  v10 = (_DWORD *)((char *)this + 100);
  if ( *((_BYTE *)this + 60) )
  {
    if ( !*v10 )
    {
      v11 = *(void (__thiscall **)(_DWORD, _DWORD, int, char *, char *))(**((_DWORD **)this + 26) + 16);
      v11(v11, *((_DWORD *)this + 26), 1, (char *)this + 8, (char *)this + 100);
    }
  }
  else if ( *v10 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 26) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 26) + 20),
      *((_DWORD *)this + 26),
      *v10);
    *((_DWORD *)this + 25) = 0;
  }
  v6 = v24;
LABEL_58:
  v12 = v23;
  *((_BYTE *)this + 57) = v23;
  if ( v6 )
  {
    if ( *((_BYTE *)this + 58) && !v12 )
      v5 = 1;
    *((_BYTE *)this + 59) = v5;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v13 = v12 == 0;
      v14 = L"on";
      if ( v13 )
        v14 = L"off";
      WPP_SF_S(
        26,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v14);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
