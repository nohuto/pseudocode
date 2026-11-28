/*
 * XREFs of sub_1804CC870 @ 0x1804CC870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802929B0 @ 0x1802929B0 (sub_1802929B0.c)
 *     sub_18038979C @ 0x18038979C (sub_18038979C.c)
 *     sub_1804CDE20 @ 0x1804CDE20 (sub_1804CDE20.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804CC870(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  bool v12; // si
  int v13; // ecx
  unsigned int v14; // eax
  bool v16; // [rsp+30h] [rbp-59h]
  int v17; // [rsp+34h] [rbp-55h] BYREF
  int v18; // [rsp+38h] [rbp-51h] BYREF
  DWORD nSize; // [rsp+3Ch] [rbp-4Dh] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Buffer[16]; // [rsp+70h] [rbp-19h] BYREF

  propvar1.vt = 0;
  v8 = a1 - 24;
  v9 = sub_1804CE940(a1 - 24, a3, &stru_18062EC70, &propvar1);
  if ( v9 >= 0 )
  {
    propvar2.vt = 0;
    v9 = sub_1804CE940(v8, a4, &stru_18062EC70, &propvar2);
    if ( v9 >= 0 )
    {
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) || (v9 = sub_1800B4744(), v9 >= 0) )
      {
        v10 = sub_1802929B0((__int64)&propvar1);
        v9 = 1;
        v16 = CompareStringOrdinal(Buffer, -1, v10, -1, 1) == 2;
        v11 = sub_1802929B0((__int64)&propvar2);
        v12 = CompareStringOrdinal(Buffer, -1, v11, -1, 1) == 2;
        sub_180094E58(a3, &v18);
        sub_180094E58(a4, &v17);
        if ( v18 != v17 || v17 != 1 )
        {
LABEL_9:
          v13 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          if ( v13 >= 0 )
            v14 = v13 > 0;
          else
            v14 = 0xFFFF;
          if ( !v14 && (a2 & 0x10000000) == 0 )
            v14 = sub_1804CDE20(v8, a3, a4);
          v9 = sub_18038979C(v14, a1 & -(__int64)(v8 != 0), a2, a3, a4);
          goto LABEL_17;
        }
        if ( v16 )
        {
          v9 = (unsigned __int16)-!v12;
        }
        else if ( !v12 )
        {
          goto LABEL_9;
        }
      }
    }
LABEL_17:
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)v9;
}
