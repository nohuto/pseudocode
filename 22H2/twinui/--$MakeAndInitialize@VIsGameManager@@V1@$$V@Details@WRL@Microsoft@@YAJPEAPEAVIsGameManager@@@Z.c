/*
 * XREFs of ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x18006F5BC
 * Callers:
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x18006F558 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x18006F65C (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ??0IsGameManager@@QEAA@XZ @ 0x180071C24 (--0IsGameManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager,>(IsGameManager **a1)
{
  IsGameManager *v2; // rax
  IsGameManager *v3; // rbx
  int v4; // edi
  IsGameManager *v6; // [rsp+58h] [rbp+10h] BYREF
  IsGameManager *v7; // [rsp+60h] [rbp+18h]

  *a1 = 0LL;
  v2 = (IsGameManager *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = IsGameManager::IsGameManager(v2);
    v6 = v3;
    v4 = IsGameManager::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
      *a1 = v3;
      v4 = 0;
    }
    if ( v3 )
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
