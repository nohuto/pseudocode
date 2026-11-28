/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18000C8B8
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18000C7BC (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18000CA34 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(
        __int64 a1,
        __int128 *a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy *v5; // rcx
  char *v6; // rdi
  __int128 v7; // xmm0
  int inited; // ebx
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+34h] [rbp-14h]
  char *v15; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = off_180448E88;
      v7 = *a2;
      *((_QWORD *)v6 + 4) = 0LL;
      *((_QWORD *)v6 + 3) = a1;
      *(_OWORD *)(v6 + 8) = v7;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v5, &v16);
      if ( inited >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = 0;
        v12 = v9;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v6;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        DeleteHandle(v16);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
