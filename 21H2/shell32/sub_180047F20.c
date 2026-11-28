/*
 * XREFs of sub_180047F20 @ 0x180047F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180047F20(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _WORD *v3; // r9
  __int64 v4; // r8
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  __int64 result; // rax
  __int64 v9; // r9

  v2 = (_QWORD *)(a1 - 32);
  v3 = (_WORD *)(a1 - 32 + 64);
  v4 = 64LL;
  v5 = v3;
  do
  {
    if ( v4 == -2147483582 )
      break;
    v6 = *(_WORD *)((char *)v5 + a2 - (_QWORD)v3);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  if ( v4 )
  {
    v2[6] = v3;
    result = *v3 == 0 ? 0x80070057 : 0;
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a2 + 2 * v9) );
    result = sub_180086AE0((_DWORD)v5, a2, a2, v9);
  }
  if ( (int)result >= 0 )
  {
    if ( v2[3] )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 88LL))(v2);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
