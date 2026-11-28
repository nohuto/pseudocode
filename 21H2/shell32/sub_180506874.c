/*
 * XREFs of sub_180506874 @ 0x180506874
 * Callers:
 *     sub_180506630 @ 0x180506630 (sub_180506630.c)
 *     sub_1805066E0 @ 0x1805066E0 (sub_1805066E0.c)
 *     sub_180506820 @ 0x180506820 (sub_180506820.c)
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180506874(__int64 a1, __int64 a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 16);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v10 = 0LL;
    if ( (unsigned int)sub_18005EAE0(v8, v7, &v10) && v10 == a2 )
      v3 = v7;
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
