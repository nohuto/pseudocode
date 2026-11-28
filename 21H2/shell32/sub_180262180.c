/*
 * XREFs of sub_180262180 @ 0x180262180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_1800492D4 @ 0x1800492D4 (sub_1800492D4.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802615CC @ 0x1802615CC (sub_1802615CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180262180(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // ebx
  void **v7; // r15
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 (__fastcall ***v12)(void *, const IID *, _QWORD *); // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = a1;
  *a3 = 0LL;
  v5 = a2 != 0 ? 1 : -1;
  v6 = 0;
  v7 = (void **)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    v8 = *(unsigned int *)(a1 + 72);
    if ( (_DWORD)v8 )
    {
      v9 = (__int64 *)(a1 + 128);
      if ( !sub_180035524((__int64 *)(a1 + 128), v8) )
        return (unsigned int)-2147024882;
      *(_DWORD *)(v4 + 144) = v5;
      v15[0] = (__int64)sub_180266610;
      v15[1] = v4;
      sub_1800492D4(
        v4 + 64,
        (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_180053430,
        (__int64)v15);
      a1 = *v9;
      if ( *v9 )
        sub_180048510((int *)a1, (__int64)sub_180266690, v4);
    }
    v6 = sub_1802615CC(a1, (__int64 *)(v4 + 128), v7);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  if ( v5 != *(_DWORD *)(v4 + 144) && !*(_QWORD *)(v4 + 112) )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v16);
    if ( v6 < 0 )
      return (unsigned int)v6;
    lpMem = 0LL;
    v10 = (unsigned int)-!sub_180035524((__int64 *)&lpMem, v16);
    v6 = v10 & 0x8007000E;
    v11 = v16;
    if ( v16 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)*v7 + 32LL))(*v7, v11 - 1, v15);
        if ( v6 >= 0 )
        {
          v6 = sub_1800FE694((__int64 *)&lpMem, v15[0]);
          if ( v6 < 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
        }
        if ( !--v11 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( v6 >= 0 )
        v6 = sub_1802615CC(v10, (__int64 *)&lpMem, (void **)(v4 + 112));
    }
    if ( lpMem )
    {
      sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_180054C10(0LL);
    }
  }
  if ( v6 >= 0 )
  {
    if ( v5 == *(_DWORD *)(v4 + 144) )
      v12 = (__int64 (__fastcall ***)(void *, const IID *, _QWORD *))*v7;
    else
      v12 = *(__int64 (__fastcall ****)(void *, const IID *, _QWORD *))(v4 + 112);
    return (unsigned int)(**v12)(v12, &stru_180634D30, a3);
  }
  return (unsigned int)v6;
}
