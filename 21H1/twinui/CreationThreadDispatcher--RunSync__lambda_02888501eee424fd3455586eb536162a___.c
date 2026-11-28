/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100C4B14
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::Run @ 0x100C4DA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___(_DWORD *this, int *a2)
{
  int v2; // eax
  void *v3; // eax
  int v4; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // ebx
  int *v8; // ebx
  int v9; // ecx
  LPUNKNOWN v10; // ecx
  int v11; // ecx
  void *v12; // eax
  int (__stdcall *v13)(_DWORD); // esi
  int v14; // eax
  unsigned int v16; // [esp+0h] [ebp-34h]
  const char *v17; // [esp+4h] [ebp-30h]
  int v18; // [esp+8h] [ebp-2Ch]
  int v19; // [esp+18h] [ebp-1Ch]
  int v20; // [esp+1Ch] [ebp-18h]
  int v21; // [esp+20h] [ebp-14h] BYREF
  LPUNKNOWN ppunkMarshal; // [esp+24h] [ebp-10h] BYREF
  int v23; // [esp+30h] [ebp-4h]

  v23 = 0;
  v21 = 0;
  v2 = this[7];
  if ( v2
    && (v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 12))(
                       *(_DWORD *)(*(_DWORD *)v2 + 12),
                       v2,
                       &_GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                       &v21),
        v4 = (int)v3,
        (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
      v3,
      v16,
      v17,
      v18);
  }
  else
  {
    v20 = *a2;
    v19 = a2[1];
    v5 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
    v6 = v5;
    v7 = 0;
    if ( v5 )
    {
      v5[1] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      ppunkMarshal = 0;
      v8 = v5 + 4;
      v5[4] = 0;
      if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, _DWORD *))ppunkMarshal->QueryInterface)(
          ppunkMarshal->QueryInterface,
          ppunkMarshal,
          &_GUID_00000003_0000_0000_c000_000000000046,
          v6 + 4);
      }
      v10 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v10->Release)(v10->Release, v10);
      }
      v11 = Microsoft::WRL::Details::ModuleBase::module_;
      v6[6] = 1;
      *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
      v6[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( v11 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
      v6[7] = v20;
      v7 = v6;
      v6[8] = v19;
      *v6 = &off_10004190;
      v6[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    }
    LOBYTE(v23) = 1;
    if ( v7 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v21 + 12))(
                      *(_DWORD *)(*(_DWORD *)v21 + 12),
                      v21,
                      v7);
      v4 = (int)v12;
      if ( (int)v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
          v12,
          v16,
          v17,
          v18);
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
        (void *)0x8007000E,
        v16,
        v17,
        v18);
    }
    LOBYTE(v23) = 0;
    if ( v7 )
    {
      v13 = *(int (__stdcall **)(_DWORD))(*v7 + 8);
      if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v7);
      else
        ((void (__thiscall *)(_DWORD, _DWORD *))v13)(*(_DWORD *)(*v7 + 8), v7);
    }
  }
  v23 = -1;
  v14 = v21;
  if ( v21 )
  {
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v4;
}
