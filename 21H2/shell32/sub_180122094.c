/*
 * XREFs of sub_180122094 @ 0x180122094
 * Callers:
 *     sub_180207F14 @ 0x180207F14 (sub_180207F14.c)
 * Callees:
 *     sub_1800329AC @ 0x1800329AC (sub_1800329AC.c)
 *     sub_180060264 @ 0x180060264 (sub_180060264.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180122094(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 result; // rax
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180060264(
         **(_QWORD ***)a1,
         *(_QWORD *)(*(_QWORD *)(a1 + 8) + 632LL),
         *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) == 0);
  v6 = v2;
  if ( v2 >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) )
      v8 = UxTheme_135(0LL);
    else
      v8 = sub_1800329AC(v4, v3, v5);
    v9 = v8;
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v9;
  }
  else
  {
    sub_1800D1940((int)retaddr, 1749, (int)"shell\\shell32\\defview.cpp", v2);
    return v6;
  }
  return result;
}
