/*
 * XREFs of sub_180035E44 @ 0x180035E44
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D150C @ 0x1804D150C (sub_1804D150C.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 *     sub_1804D2FEC @ 0x1804D2FEC (sub_1804D2FEC.c)
 *     sub_180501980 @ 0x180501980 (sub_180501980.c)
 */

__int64 __fastcall sub_180035E44(__int64 a1, char a2)
{
  __int64 result; // rax
  int v5; // edx
  __int64 v6; // rcx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  result = sub_18003242C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      result = sub_1800360C8(a1);
      if ( (_BYTE)result )
      {
        result = *(_QWORD *)(a1 + 424);
        v5 = 0;
        v8 = 0LL;
        v7 = 0;
        v6 = *(_QWORD *)(result + 48);
        if ( v6 && (result = sub_180501980(v6, &v7, &v8), v5 = v7, (int)result >= 0) )
        {
          *(_DWORD *)(a1 + 688) = v7;
        }
        else if ( a2 )
        {
          v5 = *(_DWORD *)(a1 + 688);
        }
        if ( v5 )
          return sub_1804D2FEC();
      }
    }
  }
  return result;
}
