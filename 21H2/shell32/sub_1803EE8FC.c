/*
 * XREFs of sub_1803EE8FC @ 0x1803EE8FC
 * Callers:
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

__int64 __fastcall sub_1803EE8FC(__int64 a1)
{
  int *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  sub_18007A4D0(*(_QWORD *)(a1 + 176), &v3, 0LL);
  v1 = (int *)&unk_180662DC0;
  result = 0LL;
  do
  {
    if ( v3 < *v1 )
      break;
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != &dword_180662DD8 );
  return result;
}
