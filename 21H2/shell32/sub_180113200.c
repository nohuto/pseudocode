/*
 * XREFs of sub_180113200 @ 0x180113200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180113200(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  int *v9; // rcx
  int v11; // edi
  _QWORD *v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = sub_1801132E8(a1, 1LL);
  if ( v8 >= 0 )
  {
    v9 = *(int **)(a1 + 32);
    if ( !v9 )
    {
      v9 = sub_1800C51B0(16, 4);
      *(_QWORD *)(a1 + 32) = v9;
      if ( !v9 )
        v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        v13[0] = a2;
        v13[1] = a3;
        v8 = -2147024882;
        if ( (int)sub_180043CB0((__int64)v9, 0x7FFFFFFF, v13) >= 0 )
          v8 = 0;
      }
      else
      {
        v8 = -2147024894;
        if ( v9 )
          v11 = *v9;
        else
          v11 = 0;
        while ( --v11 >= 0 )
        {
          v12 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 32), v11);
          if ( v12 && *v12 == a2 && v12[1] == a3 )
          {
            *v12 = 0LL;
            sub_18004C7D0(*(int **)(a1 + 32), v11);
            v8 = 0;
            break;
          }
        }
      }
    }
    ReleaseMutex(*(HANDLE *)(a1 + 24));
  }
  return (unsigned int)v8;
}
