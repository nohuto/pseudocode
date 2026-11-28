/*
 * XREFs of sub_180521468 @ 0x180521468
 * Callers:
 *     sub_1805213E8 @ 0x1805213E8 (sub_1805213E8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027EA0C @ 0x18027EA0C (sub_18027EA0C.c)
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18051F5BC @ 0x18051F5BC (sub_18051F5BC.c)
 *     sub_18051FCA8 @ 0x18051FCA8 (sub_18051FCA8.c)
 *     sub_18051FDC0 @ 0x18051FDC0 (sub_18051FDC0.c)
 *     sub_180520004 @ 0x180520004 (sub_180520004.c)
 *     sub_180520EC8 @ 0x180520EC8 (sub_180520EC8.c)
 *     sub_180521C94 @ 0x180521C94 (sub_180521C94.c)
 */

__int64 __fastcall sub_180521468(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  BOOL v7; // eax
  _BOOL8 v8; // r12
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // esi
  unsigned int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // r14d
  int v16; // eax
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  void *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  char v28[528]; // [rsp+80h] [rbp-80h] BYREF

  v20 = a4;
  v4 = a3;
  v22 = a3;
  if ( a1 )
    v7 = sub_180520EC8(a1);
  else
    v7 = 0;
  v8 = v7 || (unsigned int)sub_18051FCA8((__int64)a1, a2, a3);
  v9 = SHCoCreateInstance_0(0LL, &stru_1806249B0, 0LL, &stru_180673678, &v25);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)v4;
    v11 = 0LL;
    v21 = 0LL;
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v10 + 56))(v4, &v26);
    v13 = 0;
    while ( (int)(v9 + 0x80000000) < 0 || v9 == -2147023673 )
    {
      if ( v13 >= v26 )
      {
        if ( v9 == -2147023673 )
        {
          if ( !v12 )
            goto LABEL_44;
          v9 = 0;
        }
        break;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v13, &v23);
      if ( v9 >= 0 )
      {
        sub_18051F5BC(v23);
        if ( (unsigned int)sub_18027EA0C(v23, (int *)&v19) || (unsigned int)sub_180282484(v23, 0) )
        {
          v15 = 1;
        }
        else
        {
          v15 = 0;
          v9 = sub_180521C94(v20, v14, v23, v19);
          if ( v9 == 1 )
            v9 = -2147023673;
        }
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, v23, &v24);
          if ( v9 >= 0 )
          {
            v9 = sub_180520004(v24, v15);
            if ( v9 >= 0 && v8 )
              sub_18051FDC0(v24);
            if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 56LL))(a2, &v27) < 0 )
            {
              v27 = xmmword_180622270;
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 144LL))(v24, &v27);
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
            }
            if ( v9 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 128LL))(a2, v24);
              v9 = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147024816 )
                {
                  v9 = 0;
                  if ( !v11 )
                  {
                    v11 = v23;
                    v21 = v23;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
                  }
                }
              }
              else
              {
                ++v12;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        v4 = v22;
      }
      ++v13;
    }
    if ( v9 >= 0 && !v12 )
    {
      v9 = 1;
      if ( v11 )
      {
        if ( (int)sub_18051A474(hInstance, v11, 0, 0x8775u, ppv, v28) >= 0 )
          ShellMessageBoxWrapW(hInstance, v20, v28);
      }
    }
LABEL_44:
    sub_180034C18(&v21);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)v9;
}
