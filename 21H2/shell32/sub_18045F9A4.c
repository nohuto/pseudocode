/*
 * XREFs of sub_18045F9A4 @ 0x18045F9A4
 * Callers:
 *     sub_18045F68C @ 0x18045F68C (sub_18045F68C.c)
 *     sub_18045F6DC @ 0x18045F6DC (sub_18045F6DC.c)
 *     sub_18045F73C @ 0x18045F73C (sub_18045F73C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045F9A4(__int64 *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+2Ch] [rbp-3Ch]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+44h] [rbp-24h]

  *a3 = 0;
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 110); i = (unsigned int)(i + 1) )
  {
    v8 = **(_QWORD **)(a1[54] + 8 * i);
    v9 = *a1;
    v11 = 0;
    v12 = 0;
    v10 = &off_1805EB4B8;
    v13 = v8;
    v14 = v9;
    v15 = 0;
    v16 = a2;
    result = sub_180233014(a1[53], (__int64)&v10);
    *(_DWORD *)(*(_QWORD *)(a1[54] + 8 * i) + 8LL) = result;
    if ( (int)result >= 0 )
      *a3 |= v15;
  }
  return result;
}
