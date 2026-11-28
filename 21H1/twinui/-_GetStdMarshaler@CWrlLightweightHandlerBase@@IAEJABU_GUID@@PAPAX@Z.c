/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628
 * Callers:
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UAGJK@Z @ 0x103E1200 (-DisconnectObject@CWrlLightweightHandlerBase@@UAGJK@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x103E1250 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAK@Z.c)
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAU2@@Z @ 0x103E1310 (-GetUnmarshalClass@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAU2@@Z.c)
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x103E1380 (-MarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z.c)
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UAGJPAUIStream@@@Z @ 0x103E1540 (-ReleaseMarshalData@CWrlLightweightHandlerBase@@UAGJPAUIStream@@@Z.c)
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x103E15D0 (-UnmarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CWrlLightweightHandlerBase::_GetStdMarshaler(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT StdMarshal; // edi
  int v5; // esi
  IUnknown *v6; // edi
  DWORD v7; // eax
  RTL_SRWLOCK *SRWLock; // [esp+10h] [ebp-8h]
  LPUNKNOWN pUnkOuter; // [esp+14h] [ebp-4h] BYREF

  StdMarshal = 0;
  *a3 = 0;
  SRWLock = (RTL_SRWLOCK *)((char *)this + 12);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  v5 = *((_DWORD *)this + 4) != 0 ? 0x7FFFBFFB : 0;
  ReleaseSRWLockShared((PSRWLOCK)this + 3);
  if ( v5 - 2147467259 >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
             ***((_DWORD ***)this + 4),
             *((_DWORD *)this + 4),
             &_GUID_00000003_0000_0000_c000_000000000046,
             a3);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  if ( !*((_DWORD *)this + 4) )
  {
    pUnkOuter = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&pUnkOuter);
    StdMarshal = (**(int (__thiscall ***)(_DWORD, CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *))this)(
                   **(_DWORD **)this,
                   this,
                   &_GUID_00000000_0000_0000_c000_000000000046,
                   &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 4);
      v6 = pUnkOuter;
      v7 = (*(int (__thiscall **)(CWrlLightweightHandlerBase *))(*(_DWORD *)this + 36))(this);
      StdMarshal = CoGetStdMarshalEx(v6, v7, (LPUNKNOWN *)this + 4);
      if ( StdMarshal >= 0 )
        (*(void (__thiscall **)(CWrlLightweightHandlerBase *))(*(_DWORD *)this + 48))(this);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&pUnkOuter);
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( StdMarshal >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
             ***((_DWORD ***)this + 4),
             *((_DWORD *)this + 4),
             &_GUID_00000003_0000_0000_c000_000000000046,
             a3);
  return StdMarshal;
}
