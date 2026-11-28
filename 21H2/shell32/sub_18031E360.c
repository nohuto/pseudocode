/*
 * XREFs of sub_18031E360 @ 0x18031E360
 * Callers:
 *     sub_18004CF84 @ 0x18004CF84 (sub_18004CF84.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_18031E1E0 @ 0x18031E1E0 (sub_18031E1E0.c)
 *     sub_18031E414 @ 0x18031E414 (sub_18031E414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031E360(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  LPVOID *v7; // rax
  unsigned int i; // edi
  LPVOID *v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = (LPVOID *)sub_1800C51B0(1040, 4);
  v10 = v7;
  if ( v7 )
  {
    if ( (int)sub_18031E1E0(a1, a2, (__int64 *)&v10) >= 0 )
    {
      for ( i = 1; i < a3; ++i )
      {
        if ( (unsigned int)sub_18031E414(a1, a2, i, &v10) )
        {
          v6 = 0;
          break;
        }
      }
    }
    v7 = v10;
  }
  if ( v7 )
    sub_1800C5110(v7);
  return v6;
}
