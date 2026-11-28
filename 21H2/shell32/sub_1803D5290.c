/*
 * XREFs of sub_1803D5290 @ 0x1803D5290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1803D5AF4 @ 0x1803D5AF4 (sub_1803D5AF4.c)
 */

__int64 __fastcall sub_1803D5290(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 result; // rax
  int *v8; // rcx
  int v9; // edx
  int v10; // ecx
  unsigned __int16 **v11; // rax

  if ( a4 )
    *a4 = 0;
  result = sub_1803D5AF4();
  if ( (int)result >= 0 )
  {
    v8 = *(int **)(a1 + 32);
    result = 1LL;
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = *(_DWORD *)(a1 + 44);
    if ( v10 < v9 )
    {
      *(_DWORD *)(a1 + 44) = v10 + 1;
      v11 = (unsigned __int16 **)sub_180040E20(*(_QWORD *)(a1 + 32), v10);
      result = sub_18004BD04(*v11, a3);
      if ( (int)result >= 0 )
      {
        if ( a4 )
          *a4 = 1;
      }
    }
  }
  return result;
}
