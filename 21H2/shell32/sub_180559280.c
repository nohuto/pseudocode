/*
 * XREFs of sub_180559280 @ 0x180559280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180558DA0 @ 0x180558DA0 (sub_180558DA0.c)
 */

LONG __fastcall sub_180559280(_DWORD *a1, LONG *a2, const RECT *a3, LONG *a4, __int64 *a5, int a6)
{
  int v10; // ebx
  HMONITOR v11; // rax
  LONG result; // eax
  RECT rcMonitor; // xmm1
  unsigned __int64 v14; // rcx
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  int v18; // eax
  int v19; // r9d
  int v20; // eax
  __m128i v21; // xmm1
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  int v25; // r14d
  int v26; // edx
  LONG v27; // ecx
  int v28; // r14d
  LONG v29; // ecx
  int v30; // eax
  int top; // ecx
  LONG left; // edx
  LONG v33; // ecx
  int v34; // r8d
  int v35; // edx
  LONG v36; // eax
  _DWORD v37[4]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v38; // [rsp+30h] [rbp-79h]
  int v39; // [rsp+38h] [rbp-71h]
  int v40; // [rsp+3Ch] [rbp-6Dh]
  int v41; // [rsp+40h] [rbp-69h]
  int v42; // [rsp+44h] [rbp-65h]
  int v43; // [rsp+48h] [rbp-61h]
  LONG *v44; // [rsp+50h] [rbp-59h]
  const RECT *v45; // [rsp+58h] [rbp-51h]
  RECT *v46; // [rsp+60h] [rbp-49h]
  RECT v47; // [rsp+70h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-29h] BYREF

  if ( !a1[54] )
    a2[2] += a1[55];
  v10 = 2;
  v11 = MonitorFromRect(a3, 2u);
  mi.cbSize = 40;
  result = GetMonitorInfoW(v11, &mi);
  if ( result )
  {
    rcMonitor = mi.rcMonitor;
    *a4 = *a2;
    a4[1] = a2[1];
    v14 = HIDWORD(*(_QWORD *)&rcMonitor.left);
    v15 = _mm_cvtsi128_si32((__m128i)rcMonitor);
    v16 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
    v17 = a3->left - v15;
    v44 = a4;
    v37[0] = v17;
    v45 = a3;
    v18 = v16 - a3->right;
    v19 = v16 - v15;
    v37[2] = v18;
    v20 = a3->top - rcMonitor.top;
    v40 = v19;
    v37[1] = v20;
    v47 = rcMonitor;
    v21 = _mm_srli_si128((__m128i)rcMonitor, 8);
    v22 = v21.m128i_i32[1] - v14;
    v23 = a2[2] - *a2;
    v37[3] = v21.m128i_i32[1] - a3->bottom;
    v38 = *a5;
    v24 = a2[3] - a2[1];
    v39 = v22;
    if ( v24 > v22 )
      v24 = v22;
    v42 = v24;
    if ( v23 > v19 )
      v23 = v19;
    v46 = &v47;
    v41 = v23;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        v10 = 1;
        if ( !(unsigned int)sub_180558DA0((__int64)v37, 0, 0) )
        {
          v28 = v43;
          if ( (unsigned int)sub_180558DA0((__int64)v37, 1, 0) )
            goto LABEL_13;
          if ( v43 >= v28 )
            goto LABEL_16;
          goto LABEL_25;
        }
LABEL_29:
        a1[50] = v10;
        goto LABEL_34;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_34:
          v30 = a4[1];
          top = v47.top;
          if ( v30 < v47.top )
          {
            a4[1] = v47.top;
            v30 = top;
          }
          left = v47.left;
          v33 = *a4;
          if ( *a4 < v47.left )
          {
            *a4 = v47.left;
            v33 = left;
          }
          v34 = v42;
          a4[2] = v41 + v33;
          v35 = v30 + v34;
          result = v47.bottom;
          a4[3] = v35;
          if ( v35 > result )
          {
            v36 = result - 2;
            a4[3] = v36;
            result = v36 - v34;
            a4[1] = result;
          }
          return result;
        }
        v10 = 1;
        if ( (unsigned int)sub_180558DA0((__int64)v37, 1, 0) )
        {
LABEL_13:
          a1[50] = 3;
          goto LABEL_34;
        }
        v25 = v43;
        if ( !(unsigned int)sub_180558DA0((__int64)v37, 0, 0) )
        {
          if ( v43 < v25 )
          {
LABEL_16:
            v26 = 0;
LABEL_32:
            a1[50] = v10;
            goto LABEL_33;
          }
LABEL_25:
          a1[50] = 3;
          v26 = 1;
LABEL_33:
          sub_180558DA0((__int64)v37, v26, 1);
          goto LABEL_34;
        }
        goto LABEL_29;
      }
      if ( (unsigned int)sub_180558DA0((__int64)v37, 3, 0) )
        goto LABEL_29;
      if ( !(unsigned int)sub_180558DA0((__int64)v37, 2, 0) )
      {
        v27 = v41 - v45->right;
        v26 = (v27 >= v45->left) + 2;
        if ( v27 < v45->left )
          v10 = 0;
        goto LABEL_32;
      }
    }
    else if ( !(unsigned int)sub_180558DA0((__int64)v37, 2, 0) )
    {
      if ( !(unsigned int)sub_180558DA0((__int64)v37, 3, 0) )
      {
        v29 = v41 - v45->right;
        v26 = (v29 > v45->left) + 2;
        if ( v29 <= v45->left )
          v10 = 0;
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    a1[50] = 0;
    goto LABEL_34;
  }
  return result;
}
