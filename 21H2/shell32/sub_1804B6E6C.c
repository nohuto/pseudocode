/*
 * XREFs of sub_1804B6E6C @ 0x1804B6E6C
 * Callers:
 *     sub_1804B6590 @ 0x1804B6590 (sub_1804B6590.c)
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B5C54 @ 0x1804B5C54 (sub_1804B5C54.c)
 */

__int64 __fastcall sub_1804B6E6C(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  int v4; // r14d
  _DWORD *v5; // rbx
  _DWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  PROPVARIANT *p_pvar; // r8
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT v15; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = 0;
  while ( !v2[7] )
    v2 = (_QWORD *)*v2;
  v5 = (_DWORD *)(a2 + 8);
  if ( !v2[5] )
  {
    v6 = (_DWORD *)(a2 + 8);
    goto LABEL_9;
  }
  if ( *v5 != 3 )
  {
    v6 = (_DWORD *)(a2 + 8);
    if ( *v5 != 4 )
    {
LABEL_9:
      v5 = v6;
      if ( !v2[4] )
        return (unsigned int)v4;
      v7 = *v6;
      if ( v7 != 1 && v7 != 2 )
        return (unsigned int)v4;
    }
  }
  v8 = a1[1];
  v15.vt = 31;
  v4 = (*(__int64 (__fastcall **)(__int64, ULONG *, _QWORD))(*(_QWORD *)v8 + 128LL))(v8, &v15.ulVal, 0LL);
  if ( v4 >= 0 )
  {
    v9 = (unsigned int)(*v5 - 1);
    if ( (unsigned int)v9 <= 1 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1
        && (**(int (__fastcall ***)(_QWORD, void *, __int64 *))v2[4])(v2[4], &unk_18066EB88, &v14) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                v14,
                *(_QWORD *)(a2 + 32),
                &v15);
        goto LABEL_24;
      }
      v4 = sub_1804B5C54(v9, *(const PROPERTYKEY **)(a2 + 32), &v15, (__int64)&pvar);
      if ( v4 >= 0 )
      {
        p_pvar = &pvar;
        if ( v4 )
          p_pvar = &v15;
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(*(_QWORD *)v2[4] + 48LL))(
               v2[4],
               *(_QWORD *)(a2 + 32),
               p_pvar);
        PropVariantClear(&pvar);
      }
    }
    else if ( (unsigned int)(*v5 - 3) <= 1 )
    {
      v10 = *(_QWORD *)(a2 + 32);
      if ( !v10 )
        v10 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(a2 + 24) == 1
        && (**(int (__fastcall ***)(_QWORD, void *, __int64 *))v2[5])(v2[5], &unk_18066EB88, &v14) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v14 + 48LL))(v14, v10, &v15);
LABEL_24:
        v4 = v11;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v4;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)v2[5] + 32LL))(
                             v2[5],
                             v10,
                             &v15);
    }
  }
  return (unsigned int)v4;
}
