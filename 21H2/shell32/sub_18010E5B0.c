/*
 * XREFs of sub_18010E5B0 @ 0x18010E5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007F0F4 @ 0x18007F0F4 (sub_18007F0F4.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1800DB720 @ 0x1800DB720 (sub_1800DB720.c)
 *     sub_1800DB754 @ 0x1800DB754 (sub_1800DB754.c)
 */

__int64 __fastcall sub_18010E5B0(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  BOOL v5; // ebx
  volatile signed __int32 **v6; // rax
  int *v7; // rcx
  int v8; // eax
  __int64 *v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
    v4 = sub_18007C5A4(a1, a2, &v11);
    if ( v4 >= 0 )
    {
      v5 = v11 == 0;
      v6 = (volatile signed __int32 **)sub_180040E20(*(_QWORD *)(a1 + 160), v5);
      sub_1800DB720(*v6);
      sub_1800CF950(a2);
      sub_18004C7D0(*(int **)(a1 + 160), v5);
      if ( v11 )
      {
        sub_1800DB754(a1);
        sub_18007F0F4(a1);
        v7 = *(int **)(a1 + 160);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        if ( v8 > 0 )
        {
          v10 = (__int64 *)sub_180040E20((__int64)v7, 0);
          sub_18007C714(*v10);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  }
  return (unsigned int)v4;
}
