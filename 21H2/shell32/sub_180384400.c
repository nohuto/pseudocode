/*
 * XREFs of sub_180384400 @ 0x180384400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180387774 @ 0x180387774 (sub_180387774.c)
 */

__int64 __fastcall sub_180384400(__int64 a1, signed int a2, _QWORD *a3, signed int *a4)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rbp
  int v6; // r12d
  _QWORD *v8; // r14
  signed int v11; // edi
  int v12; // eax
  int v13; // ecx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v5 = (_DWORD *)(a1 + 28);
  v6 = *(_DWORD *)(a1 + 28);
  v8 = a3;
  v11 = 0;
  if ( !a2 || !a3 || !a4 && (unsigned int)a2 > 1 )
    return 2147942487LL;
  *a3 = 0LL;
  v12 = *(_DWORD *)(a1 + 28);
  do
  {
    if ( v12 - v6 >= a2 )
      break;
    v13 = sub_180387774(*(_QWORD *)(a1 + 16), v5, *(unsigned int *)(a1 + 24), &v15);
    if ( !v13 && v11 < a2 )
    {
      ++v11;
      *v8++ = v15;
    }
    v12 = ++*v5;
  }
  while ( !v13 );
  if ( a4 )
    *a4 = v11;
  LOBYTE(v4) = a2 != v11;
  return v4;
}
