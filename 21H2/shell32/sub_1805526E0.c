/*
 * XREFs of sub_1805526E0 @ 0x1805526E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 */

__int64 __fastcall sub_1805526E0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // edi
  int v5; // ebx
  int v8; // esi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = a2;
  if ( !a4 && a2 != 1 )
    return 2147500035LL;
  if ( !a2 )
    goto LABEL_10;
  do
  {
    if ( (unsigned int)sub_180552920(*(_QWORD *)(a1 + 16), (unsigned int)(v8 + *(_DWORD *)(a1 + 24) - 1), &v14) )
      break;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL);
    if ( !v11 )
      break;
    v13 = 0LL;
    v12 = sub_18054C270(v11, v14, &v13);
    ++*(_DWORD *)(a1 + 24);
    v5 = v12;
    if ( v12 < 0 )
      return (unsigned int)v5;
    *(_QWORD *)(a3 + 8) = v13;
    ++v4;
    *(_WORD *)a3 = 9;
    a3 += 24LL;
    --v8;
  }
  while ( v8 );
  if ( v5 >= 0 )
  {
LABEL_10:
    if ( a4 )
      *a4 = v4;
    return v4 == 0;
  }
  return (unsigned int)v5;
}
