/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x180366214
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x180366DB0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(HWND *a1, __int64 a2)
{
  _QWORD *v4; // rax
  WPARAM v5; // rbx
  signed int Error; // edi

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (WPARAM)v4;
  if ( v4 )
  {
    *v4 = off_1804602C8;
    v4[1] = *(_QWORD *)a2;
    v4[2] = *(_QWORD *)(a2 + 8);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4 + 2);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v5 + 24));
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
