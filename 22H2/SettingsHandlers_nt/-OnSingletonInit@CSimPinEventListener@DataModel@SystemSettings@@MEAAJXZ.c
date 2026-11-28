/*
 * XREFs of ?OnSingletonInit@CSimPinEventListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A3310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  LPVOID v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v2 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &v11);
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v11)(
           v11,
           &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           &v10);
    if ( v2 >= 0 )
    {
      v3 = v10;
      v4 = (_QWORD *)((char *)this + 184);
      v5 = *((_QWORD *)this + 23);
      if ( v5 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v2 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v3 + 32LL))(
             v3,
             &IID_IMbnPinEvents,
             (char *)this + 184);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v4 + 40LL))(
               *v4,
               ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               (char *)this + 208);
        if ( v2 >= 0 )
        {
          v6 = v10;
          v7 = (_QWORD *)((char *)this + 192);
          v8 = *((_QWORD *)this + 24);
          if ( v8 )
          {
            *v7 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v2 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 &IID_IMbnPinManagerEvents,
                 (char *)this + 192);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v7 + 40LL))(
                   *v7,
                   (char *)this + 176,
                   (char *)this + 212);
        }
      }
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v11 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v2;
}
