/*
 * XREFs of sub_180551D98 @ 0x180551D98
 * Callers:
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180551D98(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // edi
  int v3; // ebx
  int v5; // ebx
  __int64 v6; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v10; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (**a1)(a1, &unk_180638A40, &v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64, __int64))(*(_QWORD *)v6 + 32LL))(
           v6,
           &iidInterface,
           1LL,
           1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_3:
    LOBYTE(v2) = v3 == 0;
    return v2;
  }
  if ( (**a1)(a1, (void *)&stru_18061E738, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v5 >= 0 && CoCreateInstance(&stru_180626AE8, 0LL, 1u, &stru_180658968, &ppv) >= 0 )
    {
      v10 = xmmword_180626AF8;
      v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, __int64, __int128 *, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
             ppv,
             v9,
             1LL,
             &v10,
             0,
             0LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_3;
    }
  }
  return 0LL;
}
