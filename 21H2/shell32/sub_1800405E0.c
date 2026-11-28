/*
 * XREFs of sub_1800405E0 @ 0x1800405E0
 * Callers:
 *     sub_1800405E0 @ 0x1800405E0 (sub_1800405E0.c)
 *     sub_18008A368 @ 0x18008A368 (sub_18008A368.c)
 * Callees:
 *     sub_180011994 @ 0x180011994 (sub_180011994.c)
 *     sub_1800405E0 @ 0x1800405E0 (sub_1800405E0.c)
 *     sub_1800406C8 @ 0x1800406C8 (sub_1800406C8.c)
 */

void __fastcall sub_1800405E0(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 **v2; // r14
  __int64 *v3; // rdi
  int i; // ebp
  int v5; // ebx
  bool v6; // cc
  _QWORD *v7; // rax
  __int64 **v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-20h]

  v1 = (_QWORD *)(a1 + 32);
  v8 = (__int64 **)(a1 + 32);
  v2 = (__int64 **)(a1 + 32);
  v3 = 0LL;
  for ( i = 0; ; i = v5 )
  {
    if ( v3 )
    {
      v3 = (__int64 *)*v3;
    }
    else
    {
      if ( !v2 )
        return;
      v3 = *v2;
    }
    v9 = v3;
    if ( !v3 )
      break;
    v5 = *((_DWORD *)v3 + 2);
    *((_DWORD *)v3 + 2) = 0;
    sub_1800405E0(v3 + 1);
    if ( !v5 && !v3[5] && !v3[6] && !v3[7] )
    {
      sub_180011994();
      v3 = v9;
      v2 = v8;
    }
    v6 = v5 <= i;
    if ( v5 > i )
    {
      if ( v3 != *v2 )
      {
        v7 = (_QWORD *)sub_1800406C8(&v8);
        v3 = v9;
        v2 = v8;
        *v7 = 0LL;
        *v7 = *v1;
        *v1 = v7;
      }
      v6 = v5 <= i;
    }
    if ( v6 )
      v5 = i;
  }
}
