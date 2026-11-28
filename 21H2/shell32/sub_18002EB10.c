/*
 * XREFs of sub_18002EB10 @ 0x18002EB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     sub_18002EE58 @ 0x18002EE58 (sub_18002EE58.c)
 *     sub_18002EF10 @ 0x18002EF10 (sub_18002EF10.c)
 *     sub_18002F0F4 @ 0x18002F0F4 (sub_18002F0F4.c)
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     sub_18002F2B0 @ 0x18002F2B0 (sub_18002F2B0.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804745F4 @ 0x1804745F4 (sub_1804745F4.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18002EB10(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 *v6; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // r9d
  int v14; // edx
  void *v15; // rcx
  __int64 v16; // rcx
  int CachedImageIndexW; // eax
  __int64 v19; // r8
  int v20; // r9d
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v28; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v29[136]; // [rsp+90h] [rbp-70h] BYREF

  v6 = (__int64 *)a2;
  *a4 = 0LL;
  v26 = 0LL;
  if ( (int)sub_18002EAA0(a2, &stru_18061F1E8, (void **)&v26) >= 0 )
    v6 = v26;
  v23 = 0LL;
  sub_18002F2B0(v8, v6, &v23);
  v9 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, _BYTE *))(*v6 + 48))(v6, 0x20000000LL, v27) == 1 )
  {
    v11 = *v6;
    if ( a3 )
    {
      if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v11 + 128))(v6, &stru_180677D00, &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v29[0] = 544;
        memset(&v29[2], 0, 0x218uLL);
        if ( (int)sub_18009BE90(174LL, v29) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v29[6], v29[5], 0);
          if ( CachedImageIndexW > 0 )
          {
            v22 = 0LL;
            if ( (int)sub_1804745F4((unsigned int)CachedImageIndexW, 1LL, v19, &v22) >= 0 )
              v9 = sub_18002EE58(0, v22, v23, v20, (__int64)a4);
            sub_1800056F0(&v22);
          }
        }
      }
    }
    else
    {
      v25 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, __int64 *))(v11 + 64))(
             v6,
             8LL,
             &stru_18061F1D8,
             &v25);
      if ( v9 >= 0 )
      {
        pv = 0LL;
        if ( (int)sub_18002F230(v25, &xmmword_180620FD8, &pv) < 0 )
        {
          v9 = 1;
        }
        else
        {
          SHGetSetSettings(&v28, 0x2000000u, 0);
          v24 = 0LL;
          sub_18002EF10(a1, v6, pv, &v24);
          v14 = 0;
          v22 = 0LL;
          if ( (*((_BYTE *)&v28 + 28) & 0x20) != 0 )
          {
            sub_18002F0F4(v12, v6, pv, &v22);
            v14 = v22;
          }
          v9 = sub_18002EE58(v24, v14, v23, v13, (__int64)a4);
          sub_1800056F0(&v22);
          sub_1800056F0(&v24);
        }
        v15 = pv;
        pv = 0LL;
        CoTaskMemFree(v15);
      }
      sub_1800056F0(&v25);
    }
  }
  else if ( v23 )
  {
    v9 = sub_18002EE58(0, 0, v23, v10, (__int64)a4);
  }
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  sub_1800056F0((__int64 *)&v26);
  return (unsigned int)v9;
}
