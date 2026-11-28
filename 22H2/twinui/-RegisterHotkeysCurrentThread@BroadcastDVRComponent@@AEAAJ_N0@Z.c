/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800299E8
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x18008E6E0 (CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180029804 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18002984C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(BroadcastDVRComponent *this, char a2, char a3)
{
  int v6; // edi
  int v7; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int128 v12; // xmm0
  int v13; // r14d
  int v14; // r15d
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  char v20; // cl
  __int64 v21; // rbx
  int v22; // eax
  const unsigned __int16 **v23; // r14
  int *v24; // rbx
  unsigned int v25; // edx
  char v26; // cl
  int v27; // eax
  unsigned int v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v30[66]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  memset_0(v29, 0, 0x110uLL);
  v6 = 0;
  if ( !a3 )
  {
    v7 = *((_DWORD *)this + 134);
    if ( a2 ? v7 == 7 : v7 == 3 )
      return 0LL;
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v10 = 0;
  v11 = 0LL;
  do
  {
    ++v6;
    v12 = *(_OWORD *)((char *)&unk_1805B7CC0 + v11 * 4);
    ++v10;
    v11 += 4LL;
    *(_OWORD *)&v28[v11] = v12;
  }
  while ( v10 < 9 );
  v13 = 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    v28[0] = 0;
    v28[1] = 0;
    v14 = v6;
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKToggleGameBar",
                v28) >= 0
      && (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKMToggleGameBar",
                &v28[1]) >= 0 )
    {
      if ( v28[0] )
      {
        v20 = v28[1];
        if ( v28[1] )
        {
          if ( (v28[1] & 8) == 0 && v6 < 17 )
          {
            v21 = 2LL * v6;
            v30[2 * v21 + 1] = v28[0];
            v22 = v30[4 * v6] | 0x4000;
            v29[2 * v21] = 2;
            v29[2 * v21 + 1] = 60;
            v30[2 * v21] = v22;
            if ( (v20 & 1) != 0 )
            {
              v22 |= 2u;
              v30[4 * v6] = v22;
            }
            if ( (v20 & 2) != 0 )
            {
              v22 |= 1u;
              v30[4 * v6] = v22;
            }
            if ( (v20 & 4) != 0 )
              v30[4 * v6] = v22 | 4;
            v14 = v6 + 1;
          }
        }
      }
    }
    v6 = v14;
    v13 = 3;
    if ( a2 )
    {
      v28[1] = 0;
      v28[0] = 0;
      v23 = (const unsigned __int16 **)&off_18048CA30;
      v24 = &v30[4 * v14];
      do
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                    *(v23 - 1),
                    &v28[1]) >= 0
          && (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v23, v28) >= 0 )
        {
          v25 = v28[1];
          if ( v28[1] )
          {
            v26 = v28[0];
            if ( v28[0] )
            {
              if ( (v28[0] & 8) == 0 && v6 < 17 )
              {
                *(v24 - 1) = *((_DWORD *)v23 - 4);
                v27 = *v24 | 0x4000;
                *(v24 - 2) = 2;
                v24[1] = v25;
                *v24 = v27;
                if ( (v26 & 1) != 0 )
                {
                  v27 |= 2u;
                  *v24 = v27;
                }
                if ( (v26 & 2) != 0 )
                {
                  v27 |= 1u;
                  *v24 = v27;
                }
                if ( (v26 & 4) != 0 )
                  *v24 = v27 | 4;
                ++v6;
                v24 += 4;
              }
            }
          }
        }
        v23 += 3;
      }
      while ( (__int64)v23 < (__int64)off_18048CAD8 );
      v13 = 7;
    }
  }
  v15 = v6;
  if ( v6 > 0 )
  {
    v16 = v30;
    do
    {
      *v16 |= 0x800u;
      v16 += 4;
      --v15;
    }
    while ( v15 );
  }
  v17 = *((_QWORD *)this + 35);
  if ( !v17
    || (v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, unsigned __int64, char *))(*(_QWORD *)v17 + 24LL))(
                v17,
                (unsigned int)v6,
                v29,
                ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
                (char *)this + 256),
        v19 = v18,
        v18 >= 0) )
  {
    *((_DWORD *)this + 134) = v13;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41F,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
