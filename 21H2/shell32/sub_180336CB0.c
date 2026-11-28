/*
 * XREFs of sub_180336CB0 @ 0x180336CB0
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180338C44 @ 0x180338C44 (sub_180338C44.c)
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 */

__int64 __fastcall sub_180336CB0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // di
  double v6; // xmm6_8
  double v7; // xmm6_8
  double v8; // xmm0_8
  double v9; // xmm0_8
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 216);
  v4 = 0;
  if ( a2 )
  {
    if ( v3 != 5 && v3 != 2 )
    {
      if ( v3 == 10 )
      {
        v6 = 1000.0;
      }
      else
      {
        v7 = 1000 * a2 < 0
           ? (double)(int)((unsigned __int64)(1000 * a2) >> 1) + (double)(int)((unsigned __int64)(1000 * a2) >> 1)
           : (double)(1000 * (int)a2);
        v8 = a3 < 0
           ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
           : (double)(int)a3;
        v6 = fmin(v7 / v8, 990.0);
      }
      v9 = sub_1804932C4(*(_QWORD *)(a1 + 552));
      result = (unsigned int)(int)v6;
      *(_DWORD *)(a1 + 516) = (int)v9;
      v4 = (_DWORD)result != (int)v9;
      if ( (int)v9 == 1000 && v3 == 10 )
        goto LABEL_19;
    }
  }
  else if ( v3 == 10 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
LABEL_19:
    result = sub_180338C44(a1, 4LL);
  }
  *(_BYTE *)(a1 + 520) = v4;
  return result;
}
