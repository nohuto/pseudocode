/*
 * XREFs of sub_180499F00 @ 0x180499F00
 * Callers:
 *     sub_180158DC0 @ 0x180158DC0 (sub_180158DC0.c)
 * Callees:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180498A04 @ 0x180498A04 (sub_180498A04.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180499F00(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v11; // rax
  void *v12; // r15
  int v13; // ebx
  const ITEMIDLIST **v14; // rax
  LPVOID *v15; // rsi
  __int64 v16; // rdi
  char *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  void *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = a1 - 16;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 112LL))(a1 - 16) )
    return 2147942405LL;
  v11 = SHELL32_95(a4, v9);
  v12 = (void *)v11;
  if ( v11 )
    a4 = v11;
  v20 = 0LL;
  v13 = sub_18002C8E0((__int64 *)&v20, v8);
  if ( v13 >= 0 )
  {
    v14 = sub_18002D16C((int **)&v20, a4, 0, 0LL);
    v15 = (LPVOID *)v14;
    if ( v14 )
    {
      v13 = sub_180498A04((__int64)&v20, (__int64)v14, &v18);
      if ( v13 >= 0 )
      {
        v16 = v18;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 152LL))(v18, a2, a3);
        if ( v13 )
        {
          if ( v13 >= 0 )
            v13 = -2147023673;
        }
        else
        {
          v13 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v16)(v16, &stru_180623778, &v18);
          if ( v13 >= 0 )
          {
            v13 = 1;
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v16 + 32LL))(v16, &Src);
              if ( v13 >= 0 )
              {
                if ( v13 )
                  v13 = -2147467259;
                if ( v13 >= 0 )
                {
                  v13 = sub_18049B150(Src);
                  if ( v13 >= 0 )
                  {
                    CoTaskMemFree(*v15);
                    v17 = (char *)Src;
                    *v15 = Src;
                    v13 = sub_1800358A8(v17, a5);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      v13 = -2147023728;
    }
    if ( !v13 && (int)sub_18049A124(&v20, v8) >= 0 )
      sub_18049B928(v8, 0LL, 0LL);
  }
  CoTaskMemFree(v12);
  sub_18002C890((LPVOID *)&v20);
  return (unsigned int)v13;
}
