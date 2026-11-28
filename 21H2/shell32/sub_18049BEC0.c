/*
 * XREFs of sub_18049BEC0 @ 0x18049BEC0
 * Callers:
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18005B754 @ 0x18005B754 (sub_18005B754.c)
 */

__int64 __fastcall sub_18049BEC0(int **a1, int a2)
{
  int v2; // ebp
  int v3; // ebx
  int *v6; // rcx
  int v7; // eax
  __int64 *v8; // rax
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0;
  if ( a2 > 0 )
  {
    do
    {
      v6 = *a1;
      if ( *a1 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v3 >= v7 )
        break;
      v8 = (__int64 *)sub_180040E20((__int64)v6, v3);
      v9 = sub_18005B754(*v8, 3203334188LL, &v12);
      v10 = v2 + 1;
      if ( v9 >= 0 )
        v10 = v2;
      ++v3;
      v2 = v10;
    }
    while ( v10 < a2 );
  }
  return (unsigned int)v3;
}
