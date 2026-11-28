/*
 * XREFs of ?_Init@CACLIShellFolder@@AAEJXZ @ 0x698E4436
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E42D0 (-Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30 (-Expand@CACLIShellFolder@@UAGJPBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UAGJXZ @ 0x69B55020 (-Reset@CACLIShellFolder@@UAGJXZ.c)
 * Callees:
 *     ??0CShellUrl@@QAE@XZ @ 0x698E4493 (--0CShellUrl@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CACLIShellFolder::_Init(CACLIShellFolder *this)
{
  int v2; // esi
  HANDLE ProcessHeap; // eax
  CShellUrl *v4; // eax
  CShellUrl *v5; // eax
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 143) )
  {
    LODWORD(v8) = 68;
    ProcessHeap = GetProcessHeap();
    v4 = (CShellUrl *)HeapAlloc(ProcessHeap, 8u, v8);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
      _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v5 = CShellUrl::CShellUrl(v4);
    *((_DWORD *)this + 143) = v5;
    if ( !v5 )
      return -2147024882;
  }
  return v2;
}
