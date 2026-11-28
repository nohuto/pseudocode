/*
 * XREFs of ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1800F6EB0
 * Callers:
 *     AssocGetPropListForExt @ 0x1800F6DA0 (AssocGetPropListForExt.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18024C5E4 (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetAssocAt(struct IQueryAssociations *a1, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  *a3 = 0LL;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))a1->lpVtbl->Init)(
           a1,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v9);
    if ( v5 >= 0 )
    {
      v6 = 32 * v4;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
             v9,
             *(unsigned int *)((char *)&off_1805D3730 + v6 + 8),
             *(PROPERTYKEY **)((char *)&off_1805D3730 + v6 + 16),
             a3);
      if ( v5 < 0 )
      {
        v8 = *(__int64 *)((char *)&off_1805D3730 + v6 + 24);
        if ( v8 )
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 *(unsigned int *)((char *)&off_1805D3730 + v6 + 8),
                 v8,
                 a3);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  return (unsigned int)v5;
}
