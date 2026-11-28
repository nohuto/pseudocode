/*
 * XREFs of sub_1803ABAF0 @ 0x1803ABAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1802EEFD8 @ 0x1802EEFD8 (sub_1802EEFD8.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_1805450F4 @ 0x1805450F4 (sub_1805450F4.c)
 *     sub_180545230 @ 0x180545230 (sub_180545230.c)
 */

__int64 __fastcall sub_1803ABAF0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  char **v3; // r14
  __int64 *v5; // rbp
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]

  v3 = (char **)(a1 + 88);
  v5 = (__int64 *)(a1 + 80);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180034C18(v5);
  v7 = -1LL;
  if ( !a3 )
    goto LABEL_13;
  if ( (unsigned __int8)sub_1805450F4(a3) )
    goto LABEL_13;
  if ( !(unsigned __int8)sub_180545230(a3) )
    goto LABEL_13;
  if ( (int)sub_1802EF3FC(a3, 0LL, v5) < 0 )
    goto LABEL_13;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  result = sub_180086AE0(v9, v8, a2, v10, v14, v3);
  if ( (int)result < 0 )
  {
LABEL_13:
    result = sub_1802EEFD8(a2, 1, v3);
    if ( (int)result < 0 )
    {
      do
        ++v7;
      while ( a2[v7] );
      return sub_180086AE0(v13, v12, a2, v7, v14, v3);
    }
  }
  return result;
}
