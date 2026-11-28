/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180133330
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x180132520 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801331DC (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801339A4 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180133A78 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180133B60 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180133C60 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x180138414 (-GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803FF9B0 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x1803FFE84 (GetAppIdFromProgId.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *a4,
        HSTRING a5)
{
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // r13
  int Window; // edi
  const WCHAR *StringRawBuffer; // r15
  const struct ActionCastMapping *ActionCast; // r14
  void *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 *v14; // rdi
  const WCHAR *v15; // rcx
  void *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int16 *v19; // r13
  __int64 v20; // rcx
  int v21; // eax
  ImmersiveAssociationHelpers *v22; // rax
  unsigned __int16 **v23; // r9
  int v24; // eax
  void *v25; // rsi
  __int64 v26; // rdx
  unsigned __int16 *v27; // r14
  int v28; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h]
  __int64 v34; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v35; // [rsp+58h] [rbp-18h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]
  __int64 v37; // [rsp+68h] [rbp-8h]

  v7 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v33 = -1LL;
      v34 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
      {
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v11 = pv;
        v12 = *((_QWORD *)ActionCast + 1);
        v36 = -1LL;
        v37 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v12, v13, pv);
        if ( Window >= 0 )
        {
          v14 = v35;
          v35 = 0LL;
          v37 = 0LL;
          v36 = 0LL;
          if ( v11 )
            CoTaskMemFree(v11);
          pv = v14;
          v34 = -1LL;
          v33 = -1LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Window = GetAppIdFromProgId(v14, (HSTRING)&string);
          if ( Window >= 0 )
            Window = CActionExecutionBroker::_ExecuteAction(this, a2, string, v7, a4, a5);
          WindowsDeleteString(string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v15 = (const WCHAR *)*((_QWORD *)ActionCast + 1);
      v33 = -1LL;
      v34 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v15, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v20 = *((_QWORD *)ActionCast + 1);
        v33 = -1LL;
        v34 = -1LL;
        v21 = CActionExecutionBroker::s_ShowOpenWith(v20, phwnd, 12LL, &pv);
        v16 = pv;
        Window = v21;
      }
      else
      {
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v16 = pv;
        v17 = *((_QWORD *)ActionCast + 1);
        v36 = -1LL;
        v37 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v17, v18, pv);
        if ( Window >= 0 )
        {
          v19 = v35;
          v35 = 0LL;
          v37 = 0LL;
          v36 = 0LL;
          if ( v16 )
            CoTaskMemFree(v16);
          v16 = v19;
          pv = v19;
          v7 = a3;
          v34 = -1LL;
          v33 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)GetAppIdFromProgId((unsigned __int16 *)v16, (HSTRING)&string) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv),
            v33 = -1LL,
            v34 = -1LL,
            v22 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL),
            (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                   v22,
                   (const unsigned __int16 *)StringRawBuffer,
                   &pv,
                   v23) < 0) )
      {
        v24 = (*((__int64 (__fastcall **)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast
               + 3))(
                v7,
                a4);
LABEL_32:
        Window = v24;
LABEL_33:
        WindowsDeleteString(string);
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        return (unsigned int)Window;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v33 = -1LL;
      v34 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v33 = -1LL;
        v34 = -1LL;
        v28 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140LL, &pv);
        v25 = pv;
        Window = v28;
      }
      else
      {
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v25 = pv;
        v36 = -1LL;
        v37 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(StringRawBuffer, v26, pv);
        if ( Window >= 0 )
        {
          v27 = v35;
          v35 = 0LL;
          v37 = 0LL;
          v36 = 0LL;
          if ( v25 )
            CoTaskMemFree(v25);
          v25 = v27;
          pv = v27;
          v34 = -1LL;
          v33 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = GetAppIdFromProgId((unsigned __int16 *)v25, (HSTRING)&string);
      if ( Window < 0 )
        goto LABEL_33;
    }
    v24 = CActionExecutionBroker::_ExecuteAction(this, a2, string, v7, a4, a5);
    goto LABEL_32;
  }
  return (unsigned int)Window;
}
