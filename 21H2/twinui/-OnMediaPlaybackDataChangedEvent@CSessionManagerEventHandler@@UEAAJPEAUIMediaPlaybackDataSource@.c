/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1803F7800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(__int64 a1, __int64 a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  signed int Error; // ebx
  int v8; // edi
  LPARAM v9; // r9
  UINT v10; // edx
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-40h] BYREF
  void *v13; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+34h] [rbp-2Ch]
  int v16; // [rsp+38h] [rbp-28h]

  v13 = 0LL;
  v3 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 48));
  v12 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( *(_QWORD *)(a1 + 64) )
  {
    Error = Microsoft::WRL::AgileRef::InternalResolve(
              (Microsoft::WRL::AgileRef *)(a1 + 64),
              &GUID_00000000_0000_0000_c000_000000000046,
              &v13);
  }
  else
  {
    v13 = 0LL;
    Error = -2147024809;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  if ( Error >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Error = (**(__int64 (__fastcall ***)(__int64, GUID *, RTL_SRWLOCK **))a2)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v12);
    if ( Error < 0 || v12 != v13 )
      goto LABEL_30;
    if ( a3 )
    {
      v8 = a3 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          Error = -2147467259;
LABEL_30:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          goto LABEL_31;
        }
LABEL_28:
        Error = 0;
        goto LABEL_30;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_6b32d86d3f94391dce63fe5f38a1985a_Traceguids);
      }
      v9 = 0LL;
      v10 = 1050;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_6b32d86d3f94391dce63fe5f38a1985a_Traceguids);
      }
      Error = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v14);
      if ( Error < 0 )
        goto LABEL_30;
      if ( (v14[0] & 1) != 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 56), 0x418u, 0LL, v15) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      if ( (v14[0] & 2) == 0 )
        goto LABEL_30;
      v9 = v16;
      v10 = 1049;
    }
    if ( !PostMessageW(*(HWND *)(a1 + 56), v10, 0LL, v9) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_30;
    }
    goto LABEL_28;
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Error;
}
