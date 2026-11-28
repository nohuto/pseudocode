/*
 * XREFs of sub_180270EDC @ 0x180270EDC
 * Callers:
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180270EDC(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v6 = CoCreateInstance(&stru_180637C10, 0LL, 3u, &stru_180634A18, &ppv);
  if ( v6 >= 0 )
  {
    LoadStringW(hInstance, 0x5B31u, Buffer, 260);
    v6 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 72LL))(ppv, Buffer);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 64LL))(ppv, 8LL);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 72));
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, &unk_1806508E0, a2);
          v8 = (*(__int64 (__fastcall **)(LPVOID, const IID *, _QWORD *))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 &stru_18061F048,
                 a3);
          v6 = v7 < 0 && v8 < 0;
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
