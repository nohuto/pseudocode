/*
 * XREFs of sub_18003D23C @ 0x18003D23C
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_1804DFE58 @ 0x1804DFE58 (sub_1804DFE58.c)
 * Callees:
 *     sub_18003D2DC @ 0x18003D2DC (sub_18003D2DC.c)
 *     sub_18006B844 @ 0x18006B844 (sub_18006B844.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003D23C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = &v7;
  v2 = 1LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = (unsigned int)sub_18006B844(&v8, v4 + 8 + 24 * v3, v4 + 16 + 24 * v3);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (_DWORD)v2 );
  }
  sub_18003D2DC(a1, v2);
  return sub_18003D2DC(a1, v5);
}
