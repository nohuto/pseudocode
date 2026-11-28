/*
 * XREFs of sub_1802267A0 @ 0x1802267A0
 * Callers:
 *     sub_180226A88 @ 0x180226A88 (sub_180226A88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802267A0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // esi
  unsigned int v5; // edi
  char v6; // bl
  unsigned int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 136);
  v4 = 0;
  v10 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v10);
    v1 = v10;
  }
  v5 = 0;
  if ( v1 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
             *(_QWORD *)(a1 + 136),
             v5,
             &unk_1806349F8,
             &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
        v6 = v11;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v7 = v4 + 1;
        if ( (v6 & 2) == 0 )
          v7 = v4;
        v4 = v7;
      }
      ++v5;
    }
    while ( v5 < v10 );
  }
  return v4;
}
