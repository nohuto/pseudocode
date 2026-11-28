/*
 * XREFs of sub_1800AB084 @ 0x1800AB084
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_180060888 @ 0x180060888 (sub_180060888.c)
 *     sub_1800AB0F4 @ 0x1800AB0F4 (sub_1800AB0F4.c)
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 */

__int64 __fastcall sub_1800AB084(__int64 a1)
{
  _QWORD *v1; // rdi
  WCHAR *v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 248);
  v3 = (WCHAR *)sub_1800AB0F4(a1 + 248, &v5);
  if ( v5 )
    result = sub_180060888(a1, v3);
  else
    result = 2LL;
  if ( (int)result >= 1 && !*(_QWORD *)(a1 + 80) )
  {
    if ( *v1 )
    {
      return sub_1800EF0C0(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 168) = 87;
      result = 0LL;
      *(_DWORD *)(a1 + 208) = 1;
    }
  }
  return result;
}
