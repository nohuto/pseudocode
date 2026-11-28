/*
 * XREFs of sub_180525860 @ 0x180525860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D1A1C @ 0x1802D1A1C (sub_1802D1A1C.c)
 *     sub_180526020 @ 0x180526020 (sub_180526020.c)
 *     sub_180527F98 @ 0x180527F98 (sub_180527F98.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180525860(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  const wchar_t *v9; // rcx
  signed int v10; // ebx
  void *v11; // r9
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
  {
    v8 = sub_180543BEC(a2);
    sub_1802D1A1C((__int64)v9, &stru_18064A890, v8, v9);
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    v10 = sub_180527F98(a1, a2, a3);
    if ( v10 >= 0 )
    {
      sub_180526020(a1);
      if ( SetTimer(*(HWND *)(a1 + 296), 1uLL, *(_DWORD *)(a1 + 192), 0LL) )
      {
        v10 = 0;
      }
      else
      {
        v10 = sub_1800B4744();
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
      v11 = &unk_18061B788;
      if ( (*(_BYTE *)(a1 + 60) & 1) != 0 )
      {
        v13 = 0LL;
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 104) + 24LL))(
                *(_QWORD *)(a1 + 104),
                a2,
                a4,
                a3,
                25,
                a1 + 8,
                &unk_18061B788,
                &v13);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
                  *(_QWORD *)(a1 + 48),
                  v13,
                  &xmmword_180634998,
                  -1LL,
                  0x10000000);
        sub_1800056F0(&v13);
      }
      if ( v10 >= 0 && (*(_BYTE *)(a1 + 60) & 2) != 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, void *))(**(_QWORD **)(a1 + 112) + 40LL))(
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a1 + 144),
                a1 + 200,
                v11);
        if ( v10 >= 0 )
        {
          v13 = 0LL;
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  a2,
                  a4,
                  a3,
                  25,
                  a1 + 8,
                  &unk_18061B788,
                  &v13);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
                    *(_QWORD *)(a1 + 48),
                    v13,
                    &xmmword_1806349A8,
                    -1LL,
                    0x10000000);
          sub_1800056F0(&v13);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
