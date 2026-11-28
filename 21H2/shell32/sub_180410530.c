/*
 * XREFs of sub_180410530 @ 0x180410530
 * Callers:
 *     SHELL32_CreateConfirmationInterrupt_0 @ 0x1804122AC (SHELL32_CreateConfirmationInterrupt_0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804107EC @ 0x1804107EC (sub_1804107EC.c)
 *     sub_1804108C0 @ 0x1804108C0 (sub_1804108C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180410530(__int64 a1, __int64 a2)
{
  int v4; // ebx
  char v5; // r8
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, __int64); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64); // rdi
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF

  v4 = sub_1804107EC();
  if ( v4 >= 0 || (v4 = sub_1804108C0(a1, a2), v4 >= 0) )
  {
    *(_OWORD *)(a1 + 20) = *(_OWORD *)(a2 + 12);
    v5 = 0;
    v6 = 0;
    v7 = &unk_180663FC4;
    do
    {
      if ( v5 )
        break;
      if ( *(v7 - 1) == *(_DWORD *)(a1 + 36) )
      {
        v5 = 1;
        *(_DWORD *)(a1 + 40) = *v7;
      }
      ++v6;
      v7 += 2;
    }
    while ( v6 < 0xA );
    if ( (*(_BYTE *)a2 & 8) != 0 )
      *(_DWORD *)(a1 + 36) |= 0x100u;
    *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 36);
    v8 = *(_QWORD *)(a2 + 40);
    if ( *(_QWORD *)(a2 + 48) )
    {
      sub_1800593E8((_QWORD *)(a1 + 72), v8);
      v8 = *(_QWORD *)(a2 + 48);
    }
    sub_1800593E8((_QWORD *)(a1 + 80), v8);
    if ( *(_QWORD *)(a2 + 64) )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 64));
      return (unsigned int)SHStrDupW(*(LPCWSTR *)(a2 + 64), (LPWSTR *)(a1 + 64));
    }
    else if ( (*(_BYTE *)(a1 + 48) & 4) != 0 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80);
      if ( v9 )
      {
        v16 = 0LL;
        v4 = (**v9)(v9, &stru_18061F1E8, &v16);
        if ( v4 >= 0 )
        {
          v10 = v16;
          v11 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v16 + 136LL);
          CoTaskMemFree(*(LPVOID *)(a1 + 64));
          v4 = v11(v10, &unk_180678110, a1 + 64);
          if ( v4 < 0 )
          {
            v15 = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 32LL))(
                   *(_QWORD *)(a1 + 80),
                   &v15);
            if ( v4 >= 0 )
            {
              v12 = v15;
              v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 40LL);
              CoTaskMemFree(*(LPVOID *)(a1 + 64));
              v4 = v13(v12, 2147794944LL, a1 + 64);
            }
            sub_180006170(&v15);
          }
        }
        sub_1800056F0(&v16);
      }
    }
  }
  return (unsigned int)v4;
}
