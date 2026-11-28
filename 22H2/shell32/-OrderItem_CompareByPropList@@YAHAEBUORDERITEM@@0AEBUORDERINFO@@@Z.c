/*
 * XREFs of ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x1804ABE7C
 * Callers:
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x1804ABDF0 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804AC0B4 (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  unsigned int v6; // esi
  unsigned int i; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  v10 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a3 + 1))(
         *((_QWORD *)a3 + 1),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v10) >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)a3 + 12); ++i )
    {
      if ( v6 )
        break;
      propvar1.vt = 0;
      if ( OrderItem_GetProperty(a3, a1, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24LL * i), &propvar1) >= 0 )
      {
        propvar2.vt = 0;
        if ( OrderItem_GetProperty(a3, a2, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24LL * i), &propvar2) >= 0 )
          v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
