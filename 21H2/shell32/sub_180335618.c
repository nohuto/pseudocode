/*
 * XREFs of sub_180335618 @ 0x180335618
 * Callers:
 *     sub_180327B80 @ 0x180327B80 (sub_180327B80.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032D58C @ 0x18032D58C (sub_18032D58C.c)
 *     sub_180337514 @ 0x180337514 (sub_180337514.c)
 */

void __fastcall sub_180335618(__int64 a1, __int64 a2)
{
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v6) >= 0 )
  {
    v3 = *(int **)(a1 + 208);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    if ( !v4 )
    {
      v5 = v6;
      *(_BYTE *)(a1 + 246) = 1;
      sub_180337514(a1, v5);
      v3 = *(int **)(a1 + 208);
    }
    sub_180043CB0((__int64)v3, 0x7FFFFFFF, &v6);
    sub_18032D58C(a1);
  }
}
