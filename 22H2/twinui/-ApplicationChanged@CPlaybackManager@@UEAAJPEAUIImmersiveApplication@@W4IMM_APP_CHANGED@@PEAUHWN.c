/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180058420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800583BC (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800588BC (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x1800588F0 (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x18033FA5C (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v6; // esi
  int Pointer; // ebx
  int v8; // edi
  char v9; // cl
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rax
  int v14; // r12d
  int v15; // r15d
  CPlaybackManager *v16; // r13
  int v17; // eax
  __int64 v18; // rcx
  CLIENT_CALL_RETURN v19; // rax
  __int64 v20; // [rsp+40h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-80h] BYREF
  int v22; // [rsp+50h] [rbp-78h] BYREF
  int v23; // [rsp+54h] [rbp-74h] BYREF
  int v24; // [rsp+58h] [rbp-70h] BYREF
  _DWORD v25[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v26; // [rsp+70h] [rbp-58h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-50h] BYREF
  CLIENT_CALL_RETURN v28; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v29[4]; // [rsp+90h] [rbp-38h] BYREF

  v6 = 1;
  Pointer = 1;
  v8 = 0;
  pv = 0LL;
  v26 = -1LL;
  v9 = 0;
  v10 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804DA6B8 + v10) != a3 )
  {
    v10 += 4LL;
    if ( v10 >= 0x10 )
      goto LABEL_4;
  }
  v9 = 1;
LABEL_4:
  if ( v9 && *(_BYTE *)(a1 + 168) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 120, &lpCriticalSection);
    Pointer = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    if ( Pointer >= 0 )
    {
      v20 = 0LL;
      Pointer = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
                  a2,
                  &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                  &v20);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v26);
        if ( Pointer >= 0 )
        {
          v14 = 0;
          v25[0] = 0;
          v15 = 0;
          v22 = 0;
          v23 = 0;
          LODWORD(v28.Pointer) = 0;
          v24 = 0;
          v29[0] = &v22;
          v29[1] = &v23;
          v29[2] = &v28;
          v29[3] = &v24;
          v16 = (CPlaybackManager *)(a1 - 136);
          Pointer = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(v16, v26, v29);
          if ( Pointer < 0 )
          {
            v17 = v25[0];
          }
          else
          {
            v14 = v22;
            v17 = v23;
            v15 = v24;
          }
          if ( Pointer >= 0 )
          {
            if ( a3 == 6 && v14 || a3 == 14 && v15 || a3 == 5 && v15 )
              Pointer = -2147467260;
            if ( Pointer >= 0 )
            {
              if ( a3 > 6 )
              {
                if ( a3 == 13 )
                {
                  v6 = 0;
                }
                else if ( a3 == 14 && v17 )
                {
                  v6 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v16) != 0);
                }
              }
              Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v16, (__int64)pv, v26, v6).Pointer;
            }
          }
        }
      }
      CoTaskMemFree(pv);
      v18 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
    while ( *(_DWORD *)((char *)&unk_1804DA6C8 + v12) != a3 )
    {
      v12 += 4LL;
      if ( v12 >= 8 )
        goto LABEL_8;
    }
    v11 = 1;
LABEL_8:
    if ( v11 && *(_BYTE *)(a1 + 168) )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 120, v25);
      Pointer = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
      if ( Pointer >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        Pointer = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
                    a2,
                    &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                    &v20);
        if ( Pointer >= 0 )
        {
          Pointer = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION *))(*(_QWORD *)v20 + 24LL))(
                      v20,
                      &lpCriticalSection);
          if ( Pointer >= 0 )
          {
            if ( a3 == 11 || a3 == 16 )
            {
              LOBYTE(v8) = a3 == 16;
              v19.Pointer = NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              0xAu,
                              0LL,
                              *(_QWORD *)(a1 + 104),
                              pv,
                              lpCriticalSection,
                              v8).Pointer;
              Pointer = (int)v19.Pointer;
              v28.Pointer = v19.Pointer;
              v25[2] = v19.Pointer;
            }
            CoTaskMemFree(pv);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
    }
  }
  return (unsigned int)Pointer;
}
