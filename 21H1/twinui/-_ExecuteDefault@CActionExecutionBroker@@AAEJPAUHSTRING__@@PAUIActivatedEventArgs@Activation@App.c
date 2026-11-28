/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9
 * Callers:
 *     _lambda_f18fb85c9b323f5bf227b19500c57f16_::operator() @ 0x101A14B8 (_lambda_f18fb85c9b323f5bf227b19500c57f16_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1DDD (-_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@App.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A23D1 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FL.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2464 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2511 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CGJPBGPAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A25C0 (-s_ShowOpenWith@CActionExecutionBroker@@CGJPBGPAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z.c)
 *     ?GetActionCast@@YGPBUActionCastMapping@@PBG@Z @ 0x101A60EB (-GetActionCast@@YGPBUActionCastMapping@@PBG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 */

HRESULT __thiscall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING string,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *punk,
        HSTRING a5)
{
  HRESULT Window; // esi
  PCWSTR StringRawBuffer; // ebx
  const struct ActionCastMapping *ActionCast; // esi
  void *v8; // ebx
  int v9; // ecx
  int v10; // ecx
  HSTRING v11; // esi
  void *v12; // ebx
  int v13; // ecx
  int v14; // ecx
  HSTRING v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  void *v19; // ebx
  int v20; // ecx
  HSTRING v21; // eax
  int v22; // eax
  int v24; // [esp-8h] [ebp-40h]
  int v25; // [esp-8h] [ebp-40h]
  const unsigned __int16 *v26; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v27; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v28; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v29; // [esp+0h] [ebp-38h]
  unsigned __int16 **v30; // [esp+4h] [ebp-34h]
  unsigned __int16 **v31; // [esp+4h] [ebp-34h]
  const unsigned __int16 *v32; // [esp+4h] [ebp-34h]
  unsigned __int16 **v33; // [esp+8h] [ebp-30h]
  HSTRING v34; // [esp+Ch] [ebp-2Ch] BYREF
  CActionExecutionBroker *v35; // [esp+10h] [ebp-28h]
  PCWSTR v36; // [esp+14h] [ebp-24h]
  HWND phwnd; // [esp+18h] [ebp-20h] BYREF
  int (__thiscall **v38)(_DWORD, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *); // [esp+1Ch] [ebp-1Ch]
  LPVOID pv; // [esp+20h] [ebp-18h] BYREF
  int v40; // [esp+24h] [ebp-14h]
  int v41; // [esp+28h] [ebp-10h]
  HSTRING v42; // [esp+2Ch] [ebp-Ch] BYREF
  int v43; // [esp+30h] [ebp-8h]
  int v44; // [esp+34h] [ebp-4h]

  v35 = this;
  Window = IUnknown_GetWindow(punk, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0;
    v40 = 0;
    v41 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v36 = StringRawBuffer;
    ActionCast = GetActionCast(v26);
    v38 = (int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
    v40 = -1;
    v41 = -1;
    if ( ActionCast )
    {
      if ( CActionExecutionBroker::s_GetProgIdFromRegistration(v27, v30) >= 0 )
      {
        v42 = 0;
        v43 = 0;
        v44 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
        v8 = pv;
        v24 = v9;
        v10 = *((_DWORD *)ActionCast + 1);
        v43 = -1;
        v44 = -1;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v10, pv, v24, &v42);
        if ( Window >= 0 )
        {
          v11 = v42;
          v42 = 0;
          v44 = 0;
          v43 = 0;
          if ( v8 )
            CoTaskMemFree(v8);
          pv = v11;
          v41 = -1;
          v40 = -1;
          WindowsDeleteString(0);
          v34 = 0;
          Window = GetAppIdFromProgId(v11, &v34);
          if ( Window >= 0 )
            Window = CActionExecutionBroker::_ExecuteAction(
                       v35,
                       string,
                       v34,
                       a3,
                       (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)punk,
                       a5);
          WindowsDeleteString(v34);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
      v40 = -1;
      v41 = -1;
      if ( CActionExecutionBroker::s_GetProgIdFromAssoc(v28, v31) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
        v16 = *((_DWORD *)ActionCast + 1);
        v40 = -1;
        v41 = -1;
        v17 = CActionExecutionBroker::s_ShowOpenWith(v16, phwnd, 12, &pv);
        v12 = pv;
        Window = v17;
      }
      else
      {
        v42 = 0;
        v43 = 0;
        v44 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
        v12 = pv;
        v25 = v13;
        v14 = *((_DWORD *)ActionCast + 1);
        v43 = -1;
        v44 = -1;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v14, pv, v25, &v42);
        if ( Window >= 0 )
        {
          v15 = v42;
          v34 = v42;
          v42 = 0;
          v44 = 0;
          v43 = 0;
          if ( v12 )
          {
            CoTaskMemFree(v12);
            v15 = v34;
          }
          v12 = v15;
          v41 = -1;
          pv = v15;
          v40 = -1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0);
      v34 = 0;
      if ( GetAppIdFromProgId(v12, &v34) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv),
            v40 = -1,
            v41 = -1,
            WindowsGetStringRawBuffer(v34, 0),
            ImmersiveAssociationHelpers::GetAppProgIdForProtocol((ImmersiveAssociationHelpers *)&pv, v29, v32, v33) < 0) )
      {
        v18 = v38[3](v38[3], a3, punk);
LABEL_32:
        Window = v18;
LABEL_33:
        WindowsDeleteString(v34);
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
        return Window;
      }
    }
    else
    {
      if ( CActionExecutionBroker::s_GetProgIdFromAssoc(v27, v30) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
        v40 = -1;
        v41 = -1;
        v22 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140, &pv);
        v19 = pv;
        Window = v22;
      }
      else
      {
        v42 = 0;
        v43 = 0;
        v44 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
        v19 = pv;
        v43 = -1;
        v44 = -1;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v36, pv, v20, &v42);
        if ( Window >= 0 )
        {
          v21 = v42;
          v38 = (int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))v42;
          v42 = 0;
          v44 = 0;
          v43 = 0;
          if ( v19 )
          {
            CoTaskMemFree(v19);
            v21 = (HSTRING)v38;
          }
          v19 = v21;
          v41 = -1;
          pv = v21;
          v40 = -1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0);
      v34 = 0;
      Window = GetAppIdFromProgId(v19, &v34);
      if ( Window < 0 )
        goto LABEL_33;
    }
    v18 = CActionExecutionBroker::_ExecuteAction(
            v35,
            string,
            v34,
            a3,
            (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)punk,
            a5);
    goto LABEL_32;
  }
  return Window;
}
