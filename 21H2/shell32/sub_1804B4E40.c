/*
 * XREFs of sub_1804B4E40 @ 0x1804B4E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802687E4 @ 0x1802687E4 (sub_1802687E4.c)
 *     sub_1803B5A04 @ 0x1803B5A04 (sub_1803B5A04.c)
 *     sub_1804B5F0C @ 0x1804B5F0C (sub_1804B5F0C.c)
 *     sub_1804B6058 @ 0x1804B6058 (sub_1804B6058.c)
 *     sub_1804B71D0 @ 0x1804B71D0 (sub_1804B71D0.c)
 *     sub_1804B7258 @ 0x1804B7258 (sub_1804B7258.c)
 */

__int64 __fastcall sub_1804B4E40(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rdi
  int v6; // esi
  signed int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF

  v3 = a1 - 8;
  v6 = 0;
  if ( (int)sub_1804B6058(a1 - 8, &stru_180620D80, &v12) < 0 )
  {
    v7 = sub_1804B5F0C(v3, &riid, &v14);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v14 + 48LL))(v14, 0x1000000LL, &v13);
      v7 = (_DWORD)v13 == 0 ? 0x80004005 : 0;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, a2, a2 == 0 ? 0x801 : 0);
    if ( v7 == 1 )
      v7 = -2147467259;
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v12)(v12, &stru_180623778, &v14);
      if ( v7 >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14) )
        {
          v6 = 1;
          v7 = sub_1802687E4(v12, v8, (void **)&v17);
          if ( v7 >= 0 )
          {
            v7 = sub_18001DC5C(v17, 0LL, v9, (__int64)&riid, &v16);
            if ( v7 >= 0 )
            {
              v7 = sub_1803B5A04(v16, v10, &v13);
              if ( v7 >= 0 )
              {
                v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v12)(v12, &unk_18066EB78, &v15);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 24LL))(v15, v13);
                  if ( v7 >= 0 )
                  {
                    v7 = sub_1804B71D0(v3, v12);
                    if ( v7 >= 0 )
                      v7 = sub_1804B7258(v3, v13);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( a3 )
    *a3 = v6;
  return (unsigned int)v7;
}
