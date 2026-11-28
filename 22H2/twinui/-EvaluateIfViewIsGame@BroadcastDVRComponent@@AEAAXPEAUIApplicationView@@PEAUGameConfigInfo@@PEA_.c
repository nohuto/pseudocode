/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F404
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18002E070 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18017EAE8 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18017EDF0 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x18017F15C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x18017F4D0 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017F9BC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18002FCF0 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800305CC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180030894 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        struct GameConfigInfo *a3,
        bool *a4,
        HWND *a5,
        HWND *a6)
{
  bool v10; // r12
  __int64 v11; // rcx
  unsigned __int16 **v12; // r8
  HWND v13; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  __int64 *v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rbx
  BroadcastDVRComponent *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v26; // rcx
  __int64 v27; // [rsp+48h] [rbp-39h] BYREF
  __int64 v28; // [rsp+50h] [rbp-31h] BYREF
  __int64 v29; // [rsp+58h] [rbp-29h] BYREF
  void *v30; // [rsp+60h] [rbp-21h] BYREF
  struct IApplicationView *v31; // [rsp+68h] [rbp-19h]
  __int64 v32; // [rsp+70h] [rbp-11h]
  __int64 v33; // [rsp+78h] [rbp-9h] BYREF
  __int64 v34; // [rsp+80h] [rbp-1h]
  __int64 v35; // [rsp+88h] [rbp+7h]
  LPVOID pv; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v37; // [rsp+E8h] [rbp+67h] BYREF
  HWND hwnd; // [rsp+F0h] [rbp+6Fh] BYREF

  v32 = -2LL;
  v31 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v28 = 0LL;
  hwnd = 0LL;
  v30 = 0LL;
  v10 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  *a4 = 0;
  v11 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v28) < 0 )
  {
    v29 = 0LL;
    v27 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
           a2,
           &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
           &v29) >= 0 )
    {
      v20 = v29;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v27) >= 0 )
      {
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        v21 = v27;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v33) >= 0 )
        {
          *((_BYTE *)a3 + 3) = 1;
          v22 = (BroadcastDVRComponent *)*((_QWORD *)this + 37);
          if ( !v22
            || (*(int (__fastcall **)(BroadcastDVRComponent *, __int64, struct GameConfigInfo *))(*(_QWORD *)v22 + 40LL))(
                 v22,
                 v33,
                 a3) < 0 )
          {
            *(_BYTE *)a3 = 0;
          }
          LOBYTE(pv) = 0;
          if ( (int)BroadcastDVRComponent::IsExpandedResources(v22, a2, (bool *)&pv) >= 0 && (_BYTE)pv )
            *(_BYTE *)a3 = 1;
          v23 = v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
                 v23,
                 1LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v37) >= 0 )
            (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v37 + 32LL))(v37, &hwnd);
          v24 = v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL))(
                 v24,
                 5LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v37) >= 0 )
            (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v37 + 32LL))(v37, &v30);
          *a4 = 0;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  else
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v28 + 24LL))(v28, &hwnd) >= 0 )
    {
      v13 = hwnd;
      Ancestor = GetAncestor(hwnd, 2u);
      if ( Ancestor )
        v13 = Ancestor;
      v30 = v13;
    }
    if ( !*((_QWORD *)this + 37)
      || ((ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                                        (CallerIdentity *)hwnd,
                                        (HWND)&pv,
                                        v12),
           v16 = (__int64 *)*((_QWORD *)this + 37),
           v17 = *v16,
           ImmersiveAppIdFromWindow < 0)
        ? (v18 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct GameConfigInfo *))(v17 + 32))(v16, hwnd, a3))
        : (v10 = 1, v18 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, struct GameConfigInfo *))(v17 + 40))(
                            v16,
                            pv,
                            a3)),
          v18 < 0) )
    {
      *(_BYTE *)a3 = 0;
    }
    v19 = pv;
    pv = 0LL;
    CoTaskMemFree(v19);
  }
  *a6 = (HWND)v30;
  *a5 = hwnd;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)a3 + 4), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v30,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 3),
    StringRawBuffer,
    *a4,
    v10);
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v31 = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}
