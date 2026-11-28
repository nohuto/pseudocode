/*
 * XREFs of sub_180343A30 @ 0x180343A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1803444F8 @ 0x1803444F8 (sub_1803444F8.c)
 */

__int64 __fastcall sub_180343A30(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned __int16 *v9; // rax

  v4 = 0;
  *a3 = 0LL;
  result = sub_1803444F8();
  if ( (int)result >= 0 )
  {
    v9 = (unsigned __int16 *)sub_180049680(*(int **)(a1 + 24), *(int *)(a1 + 32));
    if ( v9 )
    {
      result = sub_18004BD04(v9, a3);
      ++*(_DWORD *)(a1 + 32);
    }
    else
    {
      result = 1LL;
    }
  }
  if ( a4 )
  {
    LOBYTE(v4) = (_DWORD)result == 0;
    *a4 = v4;
  }
  return result;
}
