/*
 * XREFs of sub_1803878B0 @ 0x1803878B0
 * Callers:
 *     sub_18037DF90 @ 0x18037DF90 (sub_18037DF90.c)
 *     sub_18037E094 @ 0x18037E094 (sub_18037E094.c)
 *     sub_180382E00 @ 0x180382E00 (sub_180382E00.c)
 *     sub_180383500 @ 0x180383500 (sub_180383500.c)
 *     sub_1803835E0 @ 0x1803835E0 (sub_1803835E0.c)
 *     sub_180383640 @ 0x180383640 (sub_180383640.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_180385920 @ 0x180385920 (sub_180385920.c)
 *     sub_180386738 @ 0x180386738 (sub_180386738.c)
 *     sub_1803879B8 @ 0x1803879B8 (sub_1803879B8.c)
 *     sub_1803880C0 @ 0x1803880C0 (sub_1803880C0.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 *     sub_180388CB8 @ 0x180388CB8 (sub_180388CB8.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180387B9C @ 0x180387B9C (sub_180387B9C.c)
 *     sub_18038818C @ 0x18038818C (sub_18038818C.c)
 */

__int64 __fastcall sub_1803878B0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _WORD *a5,
        __int64 *a6,
        _QWORD *a7)
{
  _WORD *v10; // rdi
  __int64 *v11; // r15
  _QWORD *v12; // rsi
  __int64 result; // rax
  _WORD *v14; // rbx
  int v15; // ecx
  __int16 v16; // cx
  __int64 v17; // rdx

  if ( a4 )
    *a4 = -1;
  v10 = a5;
  if ( a5 )
    *a5 = 0;
  v11 = a6;
  if ( a6 )
    *a6 = 0LL;
  v12 = a7;
  if ( a7 )
    *a7 = 0LL;
  result = sub_180387B9C(a2, a3, &a5);
  if ( (int)result >= 0 )
  {
    v14 = a5;
    if ( a4 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v15 = *(_DWORD *)a5;
      else
        v15 = (unsigned __int16)a5[1];
      *a4 = v15;
    }
    else if ( !v12 && !v10 )
    {
LABEL_28:
      if ( (int)result >= 0 )
      {
        if ( v11 )
          return sub_18004BD04(v14 + 2, v11);
      }
      return result;
    }
    if ( v10 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v16 = 0;
      else
        v16 = *v14;
      *v10 = v16;
    }
    if ( v12 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v17 = *(unsigned int *)v14;
      else
        v17 = (unsigned __int16)v14[1];
      result = sub_18038818C(a1, v17, v12);
    }
    goto LABEL_28;
  }
  return result;
}
