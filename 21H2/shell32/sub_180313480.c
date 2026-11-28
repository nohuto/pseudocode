/*
 * XREFs of sub_180313480 @ 0x180313480
 * Callers:
 *     sub_1803158F0 @ 0x1803158F0 (sub_1803158F0.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312EE0 @ 0x180312EE0 (sub_180312EE0.c)
 *     sub_18031365C @ 0x18031365C (sub_18031365C.c)
 *     sub_180315470 @ 0x180315470 (sub_180315470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180313480(__int64 a1, __int64 a2)
{
  signed int v3; // ebx
  BOOL v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-49h] BYREF
  __int64 v9; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT v12; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT propvar1; // [rsp+88h] [rbp+Fh] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v12, 0, sizeof(v12));
  v3 = sub_180312EE0(a1, a2, &propvar1, &v12);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v3 = sub_180315470(a1, &v8);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        if ( v4 || v5 >= v8 )
          break;
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 368) + 40LL))(
               *(_QWORD *)(a1 + 368),
               v5,
               &stru_180634838,
               &v9);
        if ( v3 >= 0 )
        {
          memset(&propvar2, 0, sizeof(propvar2));
          memset(&pvar, 0, sizeof(pvar));
          v3 = sub_180312EE0(v6, v9, &propvar2, &pvar);
          if ( v3 >= 0 )
          {
            if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) >= 0
              && PropVariantCompareEx(&v12, &pvar, PVCU_DEFAULT, 0) <= 0 )
            {
              v3 = sub_18031365C(a1, 1LL, v5);
              v4 = v3 >= 0;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&pvar);
          }
        }
        sub_18001A904(&v9);
        ++v5;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = !v4 ? 0x80004005 : 0;
    }
    PropVariantClear(&v12);
    PropVariantClear(&propvar1);
  }
  return (unsigned int)v3;
}
