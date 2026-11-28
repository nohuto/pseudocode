/*
 * XREFs of sub_18048ABF4 @ 0x18048ABF4
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     sub_18048AFA4 @ 0x18048AFA4 (sub_18048AFA4.c)
 *     sub_18048B37C @ 0x18048B37C (sub_18048B37C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18048ABF4(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rax
  void *QuadPart; // rbx
  int v5; // eax
  void *v6; // rdi
  int v7; // eax
  LARGE_INTEGER *v8; // rcx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF
  LARGE_INTEGER v14; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 8) != -1LL && *(_QWORD *)(v3 + 48) != -1LL )
  {
    pv = 0LL;
    QuadPart = 0LL;
    v14.QuadPart = 0LL;
    CoTaskMemFree(0LL);
    v5 = sub_18048B37C(a1, &pv);
    v6 = pv;
    if ( v5 >= 0 )
    {
      CoTaskMemFree(0LL);
      v7 = sub_18048AFA4(a1, &v14);
      QuadPart = (void *)v14.QuadPart;
      if ( v7 >= 0 )
      {
        propvar2.vt = 31;
        propvar2.hVal = v14;
        propvar1.vt = 31;
        propvar1.hVal.QuadPart = (LONGLONG)v6;
        if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
        {
          v8 = *(LARGE_INTEGER **)(a1 + 8);
          v9 = v8[6];
          propvar1.vt = 21;
          propvar1.hVal = v9;
          v10 = v8[1];
          propvar2.vt = 21;
          propvar2.hVal = v10;
          v2 = PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0);
        }
      }
    }
    CoTaskMemFree(QuadPart);
    CoTaskMemFree(v6);
  }
  return v2;
}
