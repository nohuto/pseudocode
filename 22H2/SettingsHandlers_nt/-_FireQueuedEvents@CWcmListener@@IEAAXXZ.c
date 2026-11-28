/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x1801E424C
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x1801E41D0 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  __int64 *v3; // rcx
  __int64 v4; // rax
  _QWORD **v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]

  if ( WaitForSingleObject(*((HANDLE *)this + 27), 0) != 258 )
    return;
  while ( 1 )
  {
    v2 = 0;
    v9 = 0LL;
    v10 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    if ( *((_QWORD *)this + 26) )
    {
      v2 = *((_BYTE *)this + 224) == 0;
      v3 = (__int64 *)*((_QWORD *)this + 25);
      v4 = *v3;
      v9 = *(_OWORD *)(*v3 + 16);
      v10 = *(_QWORD *)(v4 + 32);
      v5 = (_QWORD **)*v3;
      *v5[1] = *v5;
      (*v5)[1] = v5[1];
      operator delete(v5);
      --*((_QWORD *)this + 26);
    }
    if ( this != (CWcmListener *)-144LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    if ( !v2 )
      break;
    switch ( (_DWORD)v9 )
    {
      case 1:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
        break;
      case 2:
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 32LL))(
          *((_QWORD *)this + 2),
          (char *)&v9 + 4);
        break;
      case 3:
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 40LL))(
          *((_QWORD *)this + 2),
          (char *)&v9 + 4);
        break;
      case 4:
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(
          *((_QWORD *)this + 2),
          (char *)&v9 + 4);
        break;
      case 5:
        v6 = *((_QWORD *)this + 2);
        v8[1] = v6;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v8[0] = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(v6, &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e, v8);
        v7 = v8[0];
        if ( v8[0] )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8[0] + 24LL))(v8[0], HIDWORD(v10));
          v7 = v8[0];
        }
        if ( v7 )
        {
          v8[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        break;
    }
LABEL_26:
    if ( WaitForSingleObject(*((HANDLE *)this + 27), 0) != 258 )
      return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( *((_QWORD *)this + 26) )
  {
    if ( this != (CWcmListener *)-144LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    goto LABEL_26;
  }
  *((_BYTE *)this + 225) = 0;
  SetEvent(*((HANDLE *)this + 27));
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
