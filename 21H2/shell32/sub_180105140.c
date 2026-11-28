/*
 * XREFs of sub_180105140 @ 0x180105140
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180105110 @ 0x180105110 (sub_180105110.c)
 *     sub_18020D610 @ 0x18020D610 (sub_18020D610.c)
 *     sub_180213D00 @ 0x180213D00 (sub_180213D00.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 *     sub_18021C5D0 @ 0x18021C5D0 (sub_18021C5D0.c)
 */

__int64 __fastcall sub_180105140(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebp
  unsigned int v8; // edi
  int v10; // r15d
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  int v12; // [rsp+38h] [rbp-50h]

  v5 = a3;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    if ( a2 )
    {
      if ( (unsigned int)sub_180015DE8(a2) )
      {
        v8 = 0;
        v10 = sub_18021C5D0(a1, a2, &v11);
        if ( v10 >= 0 )
        {
          sub_1801051AC(a1, &v11, v5, a4);
          sub_180035558(&v11);
          v12 = -1;
        }
        if ( !*(_DWORD *)(a1 + 904) && (unsigned int)sub_1800CF814(a1) || v10 < 0 )
          sub_18021AA64(a1, (_DWORD)a2, v5, 0, a4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)sub_1801051AC(a1, 0LL, a3, a4);
    }
  }
  return v8;
}
