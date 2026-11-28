/*
 * XREFs of sub_180226DE4 @ 0x180226DE4
 * Callers:
 *     sub_1802256F0 @ 0x1802256F0 (sub_1802256F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180226DE4(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  int v5; // ebp
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8) >= 0 )
    {
      do
      {
        if ( v2 || v4 >= v8 )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
               *(_QWORD *)(a1 + 136),
               v4,
               &unk_1806349F8,
               &v7);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, &v10);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v9);
          LOBYTE(v2) = v10 != v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ++v4;
      }
      while ( v5 >= 0 );
    }
  }
  return v2;
}
