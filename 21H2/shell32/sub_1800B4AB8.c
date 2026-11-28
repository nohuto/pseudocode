/*
 * XREFs of sub_1800B4AB8 @ 0x1800B4AB8
 * Callers:
 *     sub_1800B4A68 @ 0x1800B4A68 (sub_1800B4A68.c)
 * Callees:
 *     sub_1800B4C2C @ 0x1800B4C2C (sub_1800B4C2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B4AB8(__int64 a1)
{
  _QWORD *v1; // r14
  HRESULT Instance; // edi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (_QWORD *)(a1 + 32);
  Instance = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, (LPVOID *)(a1 + 32));
  if ( Instance >= 0 )
  {
    v4 = (_QWORD *)(a1 + 16);
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(
                 *v1,
                 *(_QWORD *)(a1 + 8),
                 0LL,
                 0LL,
                 a1 + 16);
    if ( Instance >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v4 + 40LL))(*v4, v12) >= 0 )
      {
        v5 = v12[0] - 0x473C713F1B7CFAF4LL;
        if ( v12[0] == 0x473C713F1B7CFAF4LL )
          v5 = v12[1] + 0x5051A0BDC89E3245LL;
        if ( !v5 )
          *(_BYTE *)(a1 + 620) = 1;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v4 + 104LL))(*v4, 0LL, a1 + 24);
      if ( Instance >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 24);
        v7 = *v4;
        v8 = *v1;
        v11 = 0LL;
        Instance = sub_1800B4C2C(v8, v7, v6, 0, (__int64)&v11);
        if ( Instance >= 0 )
        {
          v9 = v11;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       a1 + 612,
                       a1 + 616);
          *(_BYTE *)(a1 + 609) = Instance >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  return (unsigned int)Instance;
}
