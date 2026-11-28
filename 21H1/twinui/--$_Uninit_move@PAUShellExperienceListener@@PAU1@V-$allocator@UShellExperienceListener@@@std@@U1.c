/*
 * XREFs of ??$_Uninit_move@PAUShellExperienceListener@@PAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YGPAUShellExperienceListener@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1010C867
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C78D (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        int *a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  char *v7; // ebx
  int *v8; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  char v14; // [esp+4h] [ebp-Ch] BYREF
  char v15; // [esp+8h] [ebp-8h] BYREF
  int *v16; // [esp+Ch] [ebp-4h]

  v16 = a2;
  if ( a1 != a2 )
  {
    v7 = (char *)(a1 + 2);
    v8 = a2;
    do
    {
      *(_DWORD *)a3 = 0;
      *(_DWORD *)(a3 + 4) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      *(_BYTE *)(a3 + 24) = 0;
      if ( (char *)a3 != v7 - 8 )
      {
        WindowsDeleteString(*(HSTRING *)a3);
        *(_DWORD *)a3 = 0;
        v9 = 0;
        *(_DWORD *)a3 = *((_DWORD *)v7 - 2);
        *((_DWORD *)v7 - 2) = 0;
        if ( &v15 != v7 - 4 )
        {
          v9 = *((_DWORD *)v7 - 1);
          *((_DWORD *)v7 - 1) = 0;
        }
        v10 = *(_DWORD *)(a3 + 4);
        *(_DWORD *)(a3 + 4) = v9;
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        v11 = 0;
        if ( &v14 != v7 )
        {
          v11 = *(_DWORD *)v7;
          *(_DWORD *)v7 = 0;
        }
        v12 = *(_DWORD *)(a3 + 8);
        *(_DWORD *)(a3 + 8) = v11;
        if ( v12 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        v8 = v16;
        *(_DWORD *)(a3 + 16) = *((_DWORD *)v7 + 2);
        *(_DWORD *)(a3 + 20) = *((_DWORD *)v7 + 3);
        *(_BYTE *)(a3 + 24) = v7[16];
      }
      v7 += 32;
      a3 += 32;
    }
    while ( v7 - 8 != (char *)v8 );
  }
  return a3;
}
