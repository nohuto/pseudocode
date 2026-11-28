/*
 * XREFs of sub_180290164 @ 0x180290164
 * Callers:
 *     sub_1800522A0 @ 0x1800522A0 (sub_1800522A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     sub_1800DDA54 @ 0x1800DDA54 (sub_1800DDA54.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x18010A490 (SHELL32_PurgeSystemIcon_0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045CBBC @ 0x18045CBBC (sub_18045CBBC.c)
 */

__int64 __fastcall sub_180290164(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdi
  int v7; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  _DWORD *v10; // rcx
  signed int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax

  v6 = 0LL;
  v7 = sub_1800827A0(0x73u);
  v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
LABEL_2:
  while ( 1 )
  {
    v10 = *(_DWORD **)(a1 + 40);
    ++v9;
    v11 = v10 ? *v10 : 0;
    if ( (int)v9 >= v11 || (int)v8 >= a3 )
      return v8;
    v12 = sub_180040E20((__int64)v10, v9);
    v15 = v12;
    if ( (!*(_WORD *)(v12 + 2) || a2) && (*(_BYTE *)v12 & 3) != 0 )
    {
      while ( 1 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + v16) + 304LL))(
                *(_QWORD *)(v6 + v16),
                v9,
                v9,
                8LL);
        if ( v17 >= 0 && (__int16)v17 > 0 )
          break;
        v6 += 8LL;
        if ( v6 >= 48 )
        {
          if ( v7 != v9 )
          {
            sub_18045CBBC(v9);
            SHELL32_PurgeSystemIcon_0(v9);
            sub_1800DDA54(v15, *(__int64 **)(a1 + 56));
            v18 = sub_180040E20(*(_QWORD *)(a1 + 40), v9);
            v6 = 0LL;
            ++v8;
            *(_WORD *)v18 = 0;
            *(_DWORD *)(v18 + 16) = *(_DWORD *)(a1 + 48);
            *(_DWORD *)(a1 + 48) = v9;
            goto LABEL_2;
          }
          break;
        }
      }
      v6 = 0LL;
    }
  }
}
