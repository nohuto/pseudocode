/*
 * XREFs of sub_18021CD80 @ 0x18021CD80
 * Callers:
 *     sub_18020CA00 @ 0x18020CA00 (sub_18020CA00.c)
 *     sub_18021E8E0 @ 0x18021E8E0 (sub_18021E8E0.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 */

__int64 __fastcall sub_18021CD80(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4, _QWORD *a5)
{
  int v8; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  _QWORD *v12; // rsi
  int v13; // eax
  __int64 i; // rdi
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-10h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
  if ( v8 >= 0 && v19 )
  {
    v9 = sub_180049F60(v19);
    *a3 = (__int64)v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v11 = v19;
    v12 = 0LL;
    v17 = 0LL;
    if ( is_mul_ok(v19, 8uLL) )
    {
      v13 = sub_18004867C(v10, 1, 8LL * v19, (void **)&v17);
      v11 = v19;
      v8 = v13;
      v12 = (_QWORD *)v17;
    }
    else
    {
      v8 = -2147024362;
    }
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        goto LABEL_24;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
              a2,
              (unsigned int)i,
              &unk_180621110,
              &v18);
      v8 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == -2147024809 )
        {
          v11 = i;
          v19 = i;
          v8 = 0;
          continue;
        }
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v18 + 72LL))(
               v18,
               &unk_1806505D0,
               &stru_18061B040,
               &v17);
        if ( v8 >= 0 )
        {
          if ( (unsigned int)sub_18003EE20(*a3, 0x7FFFFFFF, v17) == -1 )
          {
            v8 = -2147024882;
          }
          else
          {
            v8 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
            v12[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v11 = v19;
    }
    if ( v8 >= 0 && v11 )
    {
      *a5 = v12;
      *a4 = v11;
    }
    else
    {
LABEL_24:
      sub_1802097F4((void **)a3);
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)v8;
}
