/*
 * XREFs of sub_1803F5790 @ 0x1803F5790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F5F08 @ 0x1803F5F08 (sub_1803F5F08.c)
 */

__int64 __fastcall sub_1803F5790(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*(_DWORD *)(a1 + 180) )
  {
    *(_QWORD *)(a1 + 96) = a2;
    *(_DWORD *)(a1 + 176) = 1;
    *(_DWORD *)(a1 + 116) = a3 & 9;
    *(_DWORD *)(a1 + 148) = a3 & 0x80;
    *(_DWORD *)(a1 + 152) = (a3 & 0x100) == 0;
    *(_DWORD *)(a1 + 188) = a3 & 0x200;
    *(_DWORD *)(a1 + 192) = a3 & 0x400;
    *(_DWORD *)(a1 + 196) = a3 & 0x1000;
    result = sub_1803F5F08((void *)a1);
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 180) = 1;
  }
  return result;
}
