/*
 * XREFs of sub_180335514 @ 0x180335514
 * Callers:
 *     sub_180327B70 @ 0x180327B70 (sub_180327B70.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032D58C @ 0x18032D58C (sub_18032D58C.c)
 *     sub_180337514 @ 0x180337514 (sub_180337514.c)
 */

void __fastcall sub_180335514(__int64 a1, __int64 a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // esi
  int i; // edi
  _DWORD *v7; // rax
  unsigned int *v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    v3 = *(int **)(a1 + 208);
    v4 = 0;
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      if ( v4 )
        break;
      v7 = (_DWORD *)sub_180040E20(*(_QWORD *)(a1 + 208), i);
      if ( v7 && *v7 == v9 )
      {
        sub_18004C7D0(*(int **)(a1 + 208), i);
        v4 = 1;
        if ( i )
        {
          *(_BYTE *)(a1 + 246) = 0;
        }
        else if ( *(_BYTE *)(a1 + 246) )
        {
          if ( v5 > 1 )
          {
            v8 = (unsigned int *)sub_180040E20(*(_QWORD *)(a1 + 208), 0);
            sub_180337514(a1, *v8);
          }
        }
      }
    }
    sub_18032D58C(a1);
  }
}
