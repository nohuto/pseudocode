/*
 * XREFs of sub_18036A8D0 @ 0x18036A8D0
 * Callers:
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036A8D0(__int64 a1, __int64 a2, int *a3)
{
  int v3; // eax
  int *v6; // r8
  int v8; // edi
  int v9; // ebx
  __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = -1;
  *a3 = -1;
  v6 = *(int **)(a1 + 16);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 > 0 )
  {
    while ( 1 )
    {
      v10 = sub_180049680(*(int **)(a1 + 16), v9);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 152LL))(v10, a2, &v12);
        if ( !v12 )
          break;
      }
      if ( ++v9 >= v8 )
      {
        v3 = *a3;
        return (v3 >> 31) & 0x80070490;
      }
    }
    *a3 = v9;
    v3 = v9;
  }
  return (v3 >> 31) & 0x80070490;
}
