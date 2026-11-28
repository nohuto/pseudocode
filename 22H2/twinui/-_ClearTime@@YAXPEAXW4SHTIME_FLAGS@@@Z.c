/*
 * XREFs of ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1803F9058
 * Callers:
 *     _ConvertTimeHelper @ 0x1803F96C4 (_ConvertTimeHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ClearTime(__int64 a1, char a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 1:
      goto LABEL_7;
    case 2:
      *(_OWORD *)a1 = 0LL;
      return result;
    case 3:
LABEL_7:
      result = 0LL;
      *(_QWORD *)a1 = 0LL;
      break;
    case 4:
      result = 0LL;
      *(_OWORD *)a1 = 0LL;
      *(_OWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 32) = 0LL;
      break;
  }
  return result;
}
