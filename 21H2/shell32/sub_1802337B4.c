/*
 * XREFs of sub_1802337B4 @ 0x1802337B4
 * Callers:
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_180238A80 @ 0x180238A80 (sub_180238A80.c)
 * Callees:
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     sub_18002643C @ 0x18002643C (sub_18002643C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802326D8 @ 0x1802326D8 (sub_1802326D8.c)
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 *     sub_1802376AC @ 0x1802376AC (sub_1802376AC.c)
 *     sub_18023AD1C @ 0x18023AD1C (sub_18023AD1C.c)
 */

__int64 __fastcall sub_1802337B4(
        __int64 a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        int a11,
        const WCHAR *pszStr1,
        int a13,
        int *a14,
        _DWORD *a15)
{
  HRESULT v18; // ebx
  PKA_FLAGS v20; // edi
  void *ppv; // [rsp+60h] [rbp-58h] BYREF

  if ( !a5 )
    return 1;
  if ( a5 - 7 <= 6 )
    return (unsigned int)sub_180235938(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)sub_1802376AC(a2, a3, a5, a9, a14);
  if ( a11 )
    return (unsigned int)sub_1802326D8((__int64)a2, (__int64)a3, a11, a9, a14);
  v18 = sub_18023AD1C(a2, a3, (__int64)a14);
  if ( v18 >= 0 && !*a14 && a15 && a10 && (sub_18002643C(a4, 2u) & 2) == 0 )
  {
    v20 = PKA_APPEND;
    if ( a9 )
    {
      if ( a5 != 2 )
        return (unsigned int)v18;
    }
    else if ( a5 != 1 )
    {
      return (unsigned int)v18;
    }
    if ( !(unsigned int)sub_18002641C((__int64)a4) || !a2->vt )
      v20 = PKA_SET;
    v18 = PSCreateSimplePropertyChange(v20, a4, a2, &stru_180634808, &ppv);
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a10 + 48LL))(a10, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    *a15 = v18 >= 0;
  }
  return (unsigned int)v18;
}
