/*
 * XREFs of _TBCGetBindCtx @ 0x699068E5
 * Callers:
 *     _TBCContainsObject@4 @ 0x699068AD (_TBCContainsObject@4.c)
 *     _TBCRegisterObjectParam@12 @ 0x69974DE4 (_TBCRegisterObjectParam@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CThreadBindCtx@@UAGKXZ @ 0x6996A160 (-Release@CThreadBindCtx@@UAGKXZ.c)
 *     ??0CThreadBindCtx@@QAE@PAUIBindCtx@@@Z @ 0x699777BE (--0CThreadBindCtx@@QAE@PAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall TBCGetBindCtx(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // edi
  DWORD *v5; // eax
  volatile signed __int32 *Value; // eax
  CThreadBindCtx *v7; // eax
  CThreadBindCtx *v8; // esi
  DWORD *v9; // eax
  LPBC ppbc; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  *a2 = 0;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 1);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v7 = (CThreadBindCtx *)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
        v12 = 0;
        if ( v7 )
          v8 = CThreadBindCtx::CThreadBindCtx(v7, ppbc);
        else
          v8 = 0;
        v12 = -1;
        if ( v8 )
        {
          v9 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
          if ( TlsSetValue(*v9, v8) )
          {
            *a2 = v8;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v8);
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
      }
    }
  }
  return v4;
}
