/*
 * XREFs of sub_18044CC1C @ 0x18044CC1C
 * Callers:
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 *     sub_18047F4E8 @ 0x18047F4E8 (sub_18047F4E8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D81A4 @ 0x1800D81A4 (sub_1800D81A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180265380 @ 0x180265380 (sub_180265380.c)
 *     sub_18044C644 @ 0x18044C644 (sub_18044C644.c)
 *     sub_18044CAB8 @ 0x18044CAB8 (sub_18044CAB8.c)
 */

__int64 __fastcall sub_18044CC1C(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-29h] BYREF
  void *v8; // [rsp+28h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  void *v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  __int64 v13; // [rsp+50h] [rbp+7h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp+Fh] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v16[24]; // [rsp+70h] [rbp+27h] BYREF

  *a2 = 0LL;
  sub_18044CAB8(a1, &v14);
  v4 = sub_1800D81A4(0LL, v14, (__int64)&unk_180622578, &v7);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, 2LL, &v11) >= 0 )
    {
      GetLocalTime(&SystemTime);
      v4 = sub_18044C644(v11, v5, (__int64)&SystemTime, &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 72LL))(v7, v10);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v4 >= 0 && (*(int (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)a1 + 40LL))(a1, &pv, &v8) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, pv, (unsigned int)v8);
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v12) >= 0 )
      {
        v4 = sub_180265380(v12, &pv);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v7 + 88LL))(v7, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v4 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, v16, &v13) >= 0 )
        {
          v8 = 0LL;
          if ( v13 )
            v4 = sub_180265380(v13, &v8);
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 96LL))(v7, v16);
            sub_180034C18((__int64 *)&v8);
          }
          sub_180034C18(&v13);
        }
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7)(v7, &unk_180631D28, a2);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_180035558((__int64 *)&v14);
  return (unsigned int)v4;
}
