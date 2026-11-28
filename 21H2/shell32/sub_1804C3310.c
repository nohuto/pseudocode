/*
 * XREFs of sub_1804C3310 @ 0x1804C3310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C3310(__int64 a1)
{
  unsigned int v2; // ebx
  int i; // edi
  int *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( GetClientRect(*(HWND *)(a1 + 64), &v8) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *(int **)(a1 + 48);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( sub_180049680(v4, i) )
      {
        v6 = sub_180049680(*(int **)(a1 + 48), i);
        sub_1804D071C(v6, 1029LL, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return v2;
}
