/*
 * XREFs of ?Close@SecureZeroData@details@wil@@SAXU123@@Z @ 0x140035934
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140071AA0 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::SecureZeroData::Close(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  memset(*(void **)a1, 0, *(_QWORD *)(a1 + 8));
  return result;
}
