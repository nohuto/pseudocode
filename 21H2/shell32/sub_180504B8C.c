/*
 * XREFs of sub_180504B8C @ 0x180504B8C
 * Callers:
 *     sub_18050275C @ 0x18050275C (sub_18050275C.c)
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180501D08 @ 0x180501D08 (sub_180501D08.c)
 */

int __fastcall sub_180504B8C(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int SystemMetrics; // ebx
  int result; // eax
  __int64 v11; // rcx
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  tagRECT v15; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  result = a2[3] - a2[1];
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      if ( v11 )
      {
        sub_180501D08(v11 + 8, *a5, *a6, &v15);
        SystemMetrics = v15.right - v15.left;
        result = v15.bottom - v15.top;
        goto LABEL_7;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    result = GetSystemMetrics(79);
  }
  if ( a3 == 2 )
  {
    *a5 = SystemMetrics;
    goto LABEL_14;
  }
LABEL_7:
  if ( (unsigned int)(a3 - 3) > 2 )
    return result;
  v12 = (float)SystemMetrics / (float)*a5;
  v13 = (float)result / (float)*a6;
  if ( a4 || *(_DWORD *)(a1 + 24) != 3 )
    v14 = fmaxf(v12, v13);
  else
    v14 = fminf(v12, v13);
  *a5 = (int)((float)((float)*a5 * v14) + 0.5);
  result = (int)((float)((float)*a6 * v14) + 0.5);
LABEL_14:
  *a6 = result;
  return result;
}
