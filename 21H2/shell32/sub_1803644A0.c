/*
 * XREFs of sub_1803644A0 @ 0x1803644A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036389C @ 0x18036389C (sub_18036389C.c)
 *     sub_1803649D8 @ 0x1803649D8 (sub_1803649D8.c)
 *     sub_180365B3C @ 0x180365B3C (sub_180365B3C.c)
 *     sub_18036627C @ 0x18036627C (sub_18036627C.c)
 */

__int64 __fastcall sub_1803644A0(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  unsigned int v8; // r14d
  HRESULT v9; // ebx
  BOOL v10; // edi
  __int64 v11; // r8
  BOOL v13; // [rsp+40h] [rbp-41h] BYREF
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-31h] BYREF
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-21h] BYREF
  __int64 v18; // [rsp+68h] [rbp-19h] BYREF
  __int64 v19; // [rsp+70h] [rbp-11h] BYREF
  __int64 v20; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21; // [rsp+80h] [rbp-1h] BYREF

  v5 = a1 - 96;
  v8 = a2;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = sub_1803649D8(a1 - 96, a2, &v21);
  if ( v9 >= 0 )
  {
    v9 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
    if ( v9 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &v16);
    if ( v9 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_25;
    }
    v10 = 0;
    v13 = 0;
    if ( v8 == 1 )
    {
      v9 = sub_18036627C(v5, &riid, &v14);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               v14,
               1LL,
               1LL,
               a3,
               &unk_1806281E8,
               &v15);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v15);
          v10 = v9 >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_19:
        if ( v9 >= 0 )
        {
          if ( v10 <= 0 )
            v9 = -2147467259;
          else
            v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v16)(v16, &unk_1806508E0, a4);
        }
      }
    }
    else
    {
      v9 = sub_18036627C(v5, &riid, &v15);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)v15 + 24LL))(
          v15,
          0LL,
          &unk_18061F088,
          &qword_180635C48,
          &v20);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               &unk_180677650,
               &stru_180634A48,
               &v19);
        if ( v9 >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                     v19,
                     1LL,
                     &v18,
                     0LL) )
          {
            if ( (int)sub_18001DC5C(v18, 0LL, v11, (__int64)&riid, &v14) >= 0 )
            {
              if ( !(unsigned int)sub_180365B3C(v20, v14) )
                sub_18036389C((__int64)ppv, v8, a3, v14, v16, &v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          v10 = v13;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        sub_180035558(&v20);
        goto LABEL_19;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    goto LABEL_24;
  }
  return (unsigned int)v9;
}
