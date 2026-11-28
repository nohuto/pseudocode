/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadAction@@@Z @ 0x103B7B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator() @ 0x10151454 (_lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YGJW4MediaPlaybackCommands@@ABU_GUID@@PAPAX@Z @ 0x103B8A11 (-TouchpadMediaAction_CreateInstance@@YGJW4MediaPlaybackCommands@@ABU_GUID@@PAPAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YGJW4VolumeAction@@PAUIAudioFlyoutController@@ABU_GUID@@PAPAX@Z @ 0x103B8D2D (-TouchpadVolumeAction_CreateInstance@@YGJW4VolumeAction@@PAUIAudioFlyoutController@@ABU_GUID@@PA.c)
 */

int __stdcall TouchpadActionsManager::GetAction(int a1, int a2, int a3, _DWORD *a4)
{
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  void *v11; // eax
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  void *v15; // eax
  void *v16; // eax
  int v17; // edi
  void *v18; // eax
  int v19; // ecx
  void *v20; // eax
  int v21; // ecx
  int v22; // ecx
  void *v23; // eax
  void *v24; // eax
  unsigned int v26; // [esp+0h] [ebp-30h]
  const char *v27; // [esp+4h] [ebp-2Ch]
  int v28; // [esp+8h] [ebp-28h]
  int v29; // [esp+10h] [ebp-20h] BYREF
  unsigned int v30; // [esp+14h] [ebp-1Ch] BYREF
  int v31; // [esp+18h] [ebp-18h] BYREF
  int v32; // [esp+1Ch] [ebp-14h] BYREF
  _DWORD v33[3]; // [esp+20h] [ebp-10h] BYREF
  int v34; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v32 = 0;
  *a4 = 0;
  v34 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, int *))(**(_DWORD **)(a1 + 16) + 24))(
                 *(_DWORD *)(**(_DWORD **)(a1 + 16) + 24),
                 *(_DWORD *)(a1 + 16),
                 a2,
                 a3,
                 &v29);
  v5 = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      37,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v4,
      v26,
      v27,
      v28);
    goto LABEL_44;
  }
  v33[0] = &v32;
  if ( v29 <= 0xFFFF )
  {
    if ( v29 == 0xFFFF )
    {
      v23 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, unsigned int *))(**(_DWORD **)(a1 + 16) + 28))(
                      *(_DWORD *)(**(_DWORD **)(a1 + 16) + 28),
                      *(_DWORD *)(a1 + 16),
                      a2,
                      a3,
                      &v30);
      v5 = (int)v23;
      if ( (int)v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          49,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
          v23,
          v26,
          v27,
          v28);
        goto LABEL_44;
      }
      v24 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, v30, HIWORD(v30));
      v5 = (int)v24;
      if ( (int)v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          51,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
          v24,
          v26,
          v27,
          v28);
        goto LABEL_44;
      }
    }
    else
    {
      switch ( v29 )
      {
        case 5:
          v6 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 4, 36);
          v5 = (int)v6;
          if ( (int)v6 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            56,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v6,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 6:
          v7 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 5, 68);
          v5 = (int)v7;
          if ( (int)v7 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            61,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v7,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 7:
          v8 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 5, 115);
          v5 = (int)v8;
          if ( (int)v8 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            66,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v8,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 8:
          v9 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 0, 167);
          v5 = (int)v9;
          if ( (int)v9 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            71,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v9,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 9:
          v10 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 0, 166);
          v5 = (int)v10;
          if ( (int)v10 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            76,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v10,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 10:
          v11 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 4, 37);
          v5 = (int)v11;
          if ( (int)v11 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            81,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v11,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 11:
          v12 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 4, 38);
          v5 = (int)v12;
          if ( (int)v12 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            86,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v12,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 12:
          v13 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 4, 39);
          v5 = (int)v13;
          if ( (int)v13 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            91,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v13,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 13:
          v14 = (void *)lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator()(v33, 4, 40);
          v5 = (int)v14;
          if ( (int)v14 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            96,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v14,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 14:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v15 = (void *)TouchpadMediaAction_CreateInstance(6, &v32);
          v5 = (int)v15;
          if ( (int)v15 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            101,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v15,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 15:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v16 = (void *)TouchpadMediaAction_CreateInstance(7, &v32);
          v5 = (int)v16;
          if ( (int)v16 >= 0 )
            break;
          wil::details::in1diag3::Return_Hr(
            106,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
            v16,
            v26,
            v27,
            v28);
          goto LABEL_44;
        case 18:
          v31 = 0;
          LOBYTE(v34) = 1;
          v17 = *(_DWORD *)(a1 + 12);
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v31);
          v18 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v17 + 12))(
                          *(_DWORD *)(*(_DWORD *)v17 + 12),
                          v17,
                          &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                          &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                          &v31);
          v5 = (int)v18;
          if ( (int)v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              112,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
              v18,
              v26,
              v27,
              v28);
            goto LABEL_32;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v20 = (void *)TouchpadVolumeAction_CreateInstance(v19, &v32);
          v5 = (int)v20;
          if ( (int)v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              113,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
              v20,
              v26,
              v27,
              v28);
LABEL_32:
            LOBYTE(v34) = 0;
            v21 = v31;
            if ( v31 )
            {
              v31 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
            }
            goto LABEL_44;
          }
          LOBYTE(v34) = 0;
          v22 = v31;
          if ( v31 )
          {
            v31 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
          }
          break;
        default:
          break;
      }
    }
  }
  if ( v32 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v32 + 4))(*(_DWORD *)(*(_DWORD *)v32 + 4), v32);
    v5 = 0;
    *a4 = v32;
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      123,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (void *)0x80070057,
      v26,
      v27,
      v28);
  }
LABEL_44:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  return v5;
}
