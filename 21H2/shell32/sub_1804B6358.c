/*
 * XREFs of sub_1804B6358 @ 0x1804B6358
 * Callers:
 *     sub_1804B76C0 @ 0x1804B76C0 (sub_1804B76C0.c)
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B6358(__int64 ***a1, __int64 a2, __int64 a3, _WORD *a4)
{
  __int64 **i; // rdi
  int v8; // edx
  unsigned int v9; // ebp
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rcx
  __int64 *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF

  for ( i = *a1; !i[7]; i = (__int64 **)*i )
    ;
  v8 = *(_DWORD *)(a2 + 8);
  v9 = 0;
  if ( (unsigned int)(v8 - 3) <= 1 && (v10 = i[5]) != 0LL )
  {
    if ( *(_DWORD *)(a2 + 24) == 1
      && (*(int (__fastcall **)(__int64 *, void *, __int64 *))*v10)(v10, &unk_18066EB88, &v19) >= 0 )
    {
      v11 = *(_QWORD *)(a2 + 32);
      if ( !v11 )
        v11 = *(_QWORD *)(a2 + 16);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)v19 + 40LL))(v19, v11, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( !*a4 )
    {
      v12 = i[5];
      v13 = *(_QWORD *)(a2 + 32);
      v14 = *v12;
      if ( !v13 )
        v13 = *(_QWORD *)(a2 + 16);
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, _WORD *))(v14 + 24))(v12, v13, a4);
    }
  }
  else if ( (unsigned int)(v8 - 1) <= 1 && (v15 = i[4]) != 0LL )
  {
    if ( *(_DWORD *)(a2 + 24) == 1
      && (*(int (__fastcall **)(__int64 *, void *, __int64 *))*v15)(v15, &unk_18066EB88, &v19) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *))(*(_QWORD *)v19 + 24LL))(v19, *(_QWORD *)(a2 + 32), a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( !*a4 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD, _WORD *))(*i[4] + 40))(
                             i[4],
                             *(_QWORD *)(a2 + 32),
                             a4);
  }
  else if ( v8 == 5 )
  {
    v17 = i[5];
    if ( v17 )
    {
      if ( a3 )
      {
        if ( *(_DWORD *)(a2 + 24) == 1
          && (*(int (__fastcall **)(__int64 *, void *, __int64 *))*v17)(v17, &unk_18066EB88, &v19) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)v19 + 40LL))(v19, a3, a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( !*a4 )
        {
          v12 = i[5];
          v13 = a3;
          v14 = *v12;
          return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, _WORD *))(v14 + 24))(v12, v13, a4);
        }
      }
    }
  }
  return v9;
}
