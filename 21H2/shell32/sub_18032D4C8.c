/*
 * XREFs of sub_18032D4C8 @ 0x18032D4C8
 * Callers:
 *     sub_1803261B0 @ 0x1803261B0 (sub_1803261B0.c)
 * Callees:
 *     sub_180325F58 @ 0x180325F58 (sub_180325F58.c)
 *     sub_180334120 @ 0x180334120 (sub_180334120.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 */

__int64 __fastcall sub_18032D4C8(__int64 a1)
{
  __int64 result; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4

  result = *(_QWORD *)(a1 + 2056);
  if ( *(_QWORD *)result )
  {
    v3 = *(float *)(result + 16);
    v4 = (float)((unsigned __int8)sub_180334120(a1) != 0 ? 22 : 250) * 0.001;
    result = (unsigned int)(int)((float)(v3 * 1000.0) + 0.5);
    if ( (_DWORD)result != (int)((float)(v4 * 1000.0) + 0.5) )
    {
      result = sub_1803399BC(a1);
      if ( (_BYTE)result )
      {
        *(float *)(*(_QWORD *)(a1 + 2056) + 16LL) = v4;
        return sub_180325F58(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
      }
    }
  }
  return result;
}
