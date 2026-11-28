/*
 * XREFs of sub_18036C758 @ 0x18036C758
 * Callers:
 *     sub_18036DBF8 @ 0x18036DBF8 (sub_18036DBF8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036C758(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // ebx
  int *v6; // rax
  int v8; // ebp
  int v9; // esi
  int v10; // edi
  __int64 v11; // rax
  int v13; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = *(int **)(a1 + 16);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( v8 > 0 )
  {
    v10 = 1;
    while ( 1 )
    {
      v11 = sub_180049680(*(int **)(a1 + 16), v9);
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 168LL))(v11, a2, &v13);
        if ( !v13 )
          break;
      }
      if ( ++v9 >= v8 )
      {
        v10 = *a3;
        goto LABEL_10;
      }
    }
    *a3 = 1;
  }
LABEL_10:
  LOBYTE(v3) = v10 == 0;
  return v3;
}
