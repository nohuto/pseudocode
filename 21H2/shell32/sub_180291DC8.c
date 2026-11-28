/*
 * XREFs of sub_180291DC8 @ 0x180291DC8
 * Callers:
 *     sub_180290BC8 @ 0x180290BC8 (sub_180290BC8.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180291D20 @ 0x180291D20 (sub_180291D20.c)
 */

__int64 __fastcall sub_180291DC8(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  __int64 result; // rax
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9

  if ( sub_1800981D0(a2, &stru_180637E98) || sub_1800981D0(v3, &stru_18061E788) || sub_1800981D0(v6, &stru_18061E738) )
    goto LABEL_9;
  result = sub_180291D20(v5 + 8, a2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_1800981D0(a2, dword_180638A10) )
  {
LABEL_9:
    *v4 = v5;
  }
  else
  {
    if ( !sub_1800981D0(v8, &xmmword_180623560) )
      return 2147500034LL;
    *v9 = v10 + 8;
  }
  return 0LL;
}
