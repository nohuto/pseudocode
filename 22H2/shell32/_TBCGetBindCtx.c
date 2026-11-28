/*
 * XREFs of _TBCGetBindCtx @ 0x1800711D8
 * Callers:
 *     TBCRegisterObjectParam @ 0x180071040 (TBCRegisterObjectParam.c)
 * Callees:
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180071320 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TBCGetBindCtx(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  CThreadBindCtx *v7; // rax
  __int64 v8; // rcx
  CThreadBindCtx *v9; // rbx
  LPBC v10; // rcx
  DWORD *v11; // rax
  LPBC ppbc; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147418113;
  *a2 = 0LL;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)() != -1 )
  {
    v5 = (DWORD *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v7 = (CThreadBindCtx *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v7;
        if ( v7 )
        {
          v10 = ppbc;
          *(_QWORD *)v7 = &CThreadBindCtx::`vftable';
          *((_DWORD *)v7 + 2) = 1;
          *((_QWORD *)v7 + 2) = v10;
          ((void (__fastcall *)(LPBC))v10->lpVtbl->AddRef)(v10);
        }
        else
        {
          v9 = 0LL;
        }
        if ( v9 )
        {
          v11 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(v8);
          if ( TlsSetValue(*v11, v9) )
          {
            *a2 = v9;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v9);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}
