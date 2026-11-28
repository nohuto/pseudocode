/*
 * XREFs of sub_180261A64 @ 0x180261A64
 * Callers:
 *     sub_1802636D0 @ 0x1802636D0 (sub_1802636D0.c)
 *     sub_180263DA0 @ 0x180263DA0 (sub_180263DA0.c)
 *     sub_180265E60 @ 0x180265E60 (sub_180265E60.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     SHELL32_825 @ 0x180212D50 (SHELL32_825.c)
 *     sub_180265B88 @ 0x180265B88 (sub_180265B88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180261A64(__int64 a1, __int64 a2, void **a3)
{
  int v6; // esi
  _QWORD *v7; // rbx
  int v8; // r14d
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // rdi
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, 8LL) )
  {
    v18 = 0LL;
    v19 = 0LL;
    v6 = sub_180265B88(a1, &v18, &lpMem);
    v7 = lpMem;
    if ( v6 >= 0 )
    {
      LOWORD(v18) = 1;
      v6 = sub_180265B88(a1, &v18, &lpMem);
      if ( v6 >= 0 )
      {
        LOWORD(v18) = 8;
        v6 = sub_180265B88(a1, &v18, &lpMem);
        if ( v6 >= 0 )
        {
          if ( a2 )
          {
            v6 = sub_1800FE694((__int64 *)&lpMem, a2);
            if ( v6 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
          }
        }
        v8 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            v9 = *(int **)(a1 + 120);
            if ( v9 )
              v10 = *v9;
            else
              v10 = 0;
            if ( v8 >= v10 )
              break;
            v11 = sub_180040E20((__int64)v9, v8);
            v6 = sub_180265B88(a1, v11, &lpMem);
            ++v8;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
          {
            v12 = v7 ? *(_DWORD *)v7 : 0;
            v6 = SHELL32_825(1u, v7[1], v12, (__int64)&stru_180619E58, &v17);
            if ( v6 >= 0 )
            {
              LoadStringW(*(HINSTANCE *)(a1 + 136), *(_DWORD *)(a1 + 148), Buffer, 100);
              v13 = a1 + 24;
              v14 = v17;
              v6 = SHELL32_818_0(
                     Buffer,
                     0LL,
                     v13,
                     0,
                     (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v17,
                     (IID *)&stru_180634838,
                     a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
        }
      }
    }
    if ( v7 )
    {
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v7 = lpMem;
  }
  if ( v7 )
  {
    sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v6;
}
