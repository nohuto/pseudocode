/*
 * XREFs of ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x1800115FC
 * Callers:
 *     ?ClearReplacements@CRegObject@ATL@@UEAAJXZ @ 0x1800116C0 (-ClearReplacements@CRegObject@ATL@@UEAAJXZ.c)
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180011710 (--1CRegObject@ATL@@UEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ATL::CExpansionVector::ClearReplacements(ATL::CExpansionVector *this, int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // edi
  __int64 v6; // rsi
  int v7; // edx
  unsigned int v8; // r8d
  void *v9; // rcx

  v3 = *((_DWORD *)this + 4);
  v4 = 0;
  if ( v3 > 0 )
  {
    v6 = 0LL;
    do
    {
      if ( v6 < 0 || v4 >= v3 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL, a2, a3);
        __debugbreak();
      }
      operator delete(*(void **)(v6 + *(_QWORD *)this));
      if ( v4 >= *((_DWORD *)this + 4) )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL, v7, v8);
        JUMPOUT(0x1800116ABLL);
      }
      operator delete(*(void **)(*((_QWORD *)this + 1) + v6));
      v3 = *((_DWORD *)this + 4);
      ++v4;
      v6 += 8LL;
    }
    while ( v4 < v3 );
  }
  if ( *(_QWORD *)this )
  {
    free(*(void **)this);
    *(_QWORD *)this = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 1);
  if ( v9 )
  {
    free(v9);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  return 0LL;
}
