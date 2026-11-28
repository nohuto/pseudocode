/*
 * XREFs of sub_180586E94 @ 0x180586E94
 * Callers:
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180366420 @ 0x180366420 (sub_180366420.c)
 *     sub_18058716C @ 0x18058716C (sub_18058716C.c)
 */

__int64 __fastcall sub_180586E94(__int64 a1, LPWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = CoCreateInstance(&stru_18065E3D0, 0LL, 1u, &stru_18065E3E0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_18058716C(a1, v4, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
      if ( v5 >= 0 )
      {
        v5 = sub_180366420(v7, (__int64)ppv, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
