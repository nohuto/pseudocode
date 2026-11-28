/*
 * XREFs of sub_18012EB58 @ 0x18012EB58
 * Callers:
 *     sub_1803EF950 @ 0x1803EF950 (sub_1803EF950.c)
 *     sub_1803EFA94 @ 0x1803EFA94 (sub_1803EFA94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012EB58(unsigned int *a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = *a1;
  result = 5LL;
  v3 = (unsigned int *)&unk_180662E04;
  do
  {
    if ( v1 >= *v3 )
      break;
    result = (unsigned int)(result - 1);
    --v3;
  }
  while ( (_DWORD)result );
  return result;
}
