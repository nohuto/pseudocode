/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10286256
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@3ABU?$_tlgWrapperByVal@$03@@@Z @ 0x1028377E (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __thiscall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(void *this, int a2, _DWORD *a3, int a4)
{
  int v4; // eax
  _QWORD *v5; // edi
  int v6; // esi
  int *v7; // edx
  int v8; // ecx
  int *v9; // edx
  int *v10; // eax
  int *v11; // edx
  int *v13; // [esp-4h] [ebp-24h]
  _BYTE v14[5]; // [esp+Fh] [ebp-11h] BYREF
  int v15; // [esp+14h] [ebp-Ch] BYREF
  int v16; // [esp+18h] [ebp-8h] BYREF
  int v17; // [esp+1Ch] [ebp-4h] BYREF

  *(_DWORD *)&v14[1] = this;
  v4 = wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD **)(v4 + 4);
  if ( (a4 & 0x10) != 0 )
  {
    if ( *(_DWORD *)v5 > 5u )
    {
      v6 = 0;
      LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
      if ( (_BYTE)v4 )
      {
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a3) )
          v6 = *v11;
        v14[0] = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v11);
        v9 = dword_100587F4;
        v15 = a2;
        v13 = &v17;
        v17 = a4;
        v10 = &v15;
        goto LABEL_12;
      }
    }
  }
  else if ( *(_DWORD *)v5 > 5u )
  {
    v6 = 0;
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a3) )
        v6 = *v7;
      v14[0] = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v7);
      v9 = dword_100588F4;
      v17 = a2;
      v13 = &v15;
      v15 = a4;
      v10 = &v17;
LABEL_12:
      v16 = v6;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                     (int)v5,
                     (unsigned __int8 *)v9,
                     (LPCGUID)(*(_DWORD *)(*(_DWORD *)&v14[1] + 24) + 8),
                     v8,
                     (const WCHAR **)v10,
                     (const WCHAR *)v14,
                     (const WCHAR **)&v16,
                     (const WCHAR *)v13);
    }
  }
  return v4;
}
