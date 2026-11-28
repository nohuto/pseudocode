/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8D32
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8CEC (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_Uninit_move@PAUShellExperienceView@@PAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YGPAUShellExperienceView@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100A8EBB (--$_Uninit_move@PAUShellExperienceView@@PAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@@Y.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

char *__thiscall std::vector<ShellExperienceView>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // ebx
  char *v3; // esi
  int v4; // edi
  char *result; // eax
  int *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x15555555 || (v3 = (char *)operator new(12 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
    v3,
    this,
    this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = (v9 - *v2) / 12;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
      {
        WindowsDeleteString(*(HSTRING *)(v4 + 4));
        *(_DWORD *)(v4 + 4) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v4);
        v4 += 12;
      }
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete((void *)v4);
  }
  *v2 = (int)v3;
  v2[2] = (int)&v3[12 * a2];
  result = &v3[12 * v8];
  v2[1] = (int)result;
  return result;
}
