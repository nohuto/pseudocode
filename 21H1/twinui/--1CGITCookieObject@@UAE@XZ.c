/*
 * XREFs of ??1CGITCookieObject@@UAE@XZ @ 0x100AC672
 * Callers:
 *     ??_ECGITCookieObject@@UAEPAXI@Z @ 0x100AC650 (--_ECGITCookieObject@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall CGITCookieObject::~CGITCookieObject(CGITCookieObject *this)
{
  bool v2; // zf
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-1Ch]
  const char *v5; // [esp+4h] [ebp-18h]
  int v6; // [esp+8h] [ebp-14h]

  v2 = *((_DWORD *)this + 7) == 0;
  *(_DWORD *)this = &CGITCookieObject::`vftable'{for `IGITCookieObject'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( !v2 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 8) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 8) + 16),
                   *((_DWORD *)this + 8),
                   *((_DWORD *)this + 7));
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\lib\\gitreglist.cpp", v3, v4, v5, v6);
    *((_DWORD *)this + 7) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
}
