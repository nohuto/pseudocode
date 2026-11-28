/*
 * XREFs of sub_1804B4A60 @ 0x1804B4A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B4A60(__int64 a1, __int64 a2)
{
  int v3; // edi
  int v4; // ebx
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &riid, &v10);
  if ( v3 >= 0 )
  {
    v3 = -2147023728;
    v4 = 0;
    do
    {
      v5 = *(int **)(a1 + 80);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      v7 = sub_180049680(v5, v4);
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &riid, &v9) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(
                v10,
                v9,
                0x10000000LL,
                v11) )
        {
          sub_180047A80(*(_QWORD *)(a1 + 80), v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          v3 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v4;
    }
    while ( v3 < 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v3;
}
