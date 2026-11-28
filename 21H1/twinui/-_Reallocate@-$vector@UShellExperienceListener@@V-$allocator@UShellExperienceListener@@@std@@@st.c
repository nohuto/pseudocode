/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C78D
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C74E (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Uninit_move@PAUShellExperienceListener@@PAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YGPAUShellExperienceListener@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1010C867 (--$_Uninit_move@PAUShellExperienceListener@@PAU1@V-$allocator@UShellExperienceListener@@@std@@U1.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

char *__thiscall std::vector<ShellExperienceListener>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // edi
  unsigned int v3; // esi
  char *v4; // eax
  int v5; // eax
  int v6; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int *v10; // ebx
  char *result; // eax
  int *v12; // [esp-4h] [ebp-34h]
  int v13; // [esp+10h] [ebp-20h]
  int v14; // [esp+10h] [ebp-20h]
  int v15; // [esp+14h] [ebp-1Ch]
  char *v16; // [esp+18h] [ebp-18h]
  int *v17; // [esp+1Ch] [ebp-14h]

  v2 = this;
  v17 = this;
  v3 = a2;
  v4 = 0;
  v16 = 0;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFF || (v4 = (char *)operator new(32 * a2), v16 = v4, this = v12, !v4) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
    v4,
    this,
    this,
    v13);
  v5 = v2[1];
  v6 = *v2;
  v7 = (v5 - v6) >> 5;
  v15 = v5;
  v14 = v7;
  if ( v6 )
  {
    if ( v6 == v5 )
    {
      v10 = v17;
    }
    else
    {
      do
      {
        v8 = *(_DWORD *)(v6 + 8);
        if ( v8 )
        {
          *(_DWORD *)(v6 + 8) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        v9 = *(_DWORD *)(v6 + 4);
        if ( v9 )
        {
          *(_DWORD *)(v6 + 4) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        WindowsDeleteString(*(HSTRING *)v6);
        *(_DWORD *)v6 = 0;
        v6 += 32;
      }
      while ( v6 != v15 );
      v10 = v17;
      v3 = a2;
      v6 = *v17;
    }
    operator delete((void *)v6);
    v7 = v14;
  }
  else
  {
    v10 = v17;
  }
  result = v16;
  v10[2] = (int)&v16[32 * v3];
  v10[1] = (int)&v16[32 * v7];
  *v10 = (int)v16;
  return result;
}
