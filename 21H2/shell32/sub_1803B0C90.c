/*
 * XREFs of sub_1803B0C90 @ 0x1803B0C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B0E10 @ 0x1803B0E10 (sub_1803B0E10.c)
 */

__int64 __fastcall sub_1803B0C90(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int *v5; // rax
  int v6; // ebx
  _QWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = *(int **)(a1 + 40);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 >= 0 )
      {
        while ( !(unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 40), v6, v8) || a2 != v8[0] )
        {
          if ( --v6 < 0 )
            return v4;
        }
        sub_1803B0E10(v8, 0LL);
        if ( (unsigned int)sub_18004C7D0(*(int **)(a1 + 40), v6) )
          return 0;
      }
    }
  }
  return v4;
}
