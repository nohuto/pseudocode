/*
 * XREFs of sub_180231440 @ 0x180231440
 * Callers:
 *     sub_180230050 @ 0x180230050 (sub_180230050.c)
 *     sub_180230230 @ 0x180230230 (sub_180230230.c)
 *     sub_1802302B0 @ 0x1802302B0 (sub_1802302B0.c)
 *     sub_180230370 @ 0x180230370 (sub_180230370.c)
 *     sub_1802303D0 @ 0x1802303D0 (sub_1802303D0.c)
 *     sub_1802304C0 @ 0x1802304C0 (sub_1802304C0.c)
 *     sub_180230570 @ 0x180230570 (sub_180230570.c)
 *     sub_1802305D0 @ 0x1802305D0 (sub_1802305D0.c)
 * Callees:
 *     sub_18006CDAC @ 0x18006CDAC (sub_18006CDAC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180231320 @ 0x180231320 (sub_180231320.c)
 */

__int64 __fastcall sub_180231440(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v4; // r9
  int v5; // esi
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-28h] BYREF
  PWSTR v9; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v10; // [rsp+48h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  if ( a2 )
  {
    AcquireSRWLockExclusive(v2);
    *(_DWORD *)(a1 + 108) = 1;
    ReleaseSRWLockExclusive(v2);
  }
  AcquireSRWLockShared(v2);
  v5 = sub_18006CDAC(a1, 0LL, 1, v4, (__int64)&propBag);
  if ( v5 >= 0 )
  {
    PSPropertyBag_WriteStr(propBag, L"Name", (LPCWSTR)(a1 + 112));
    PSPropertyBag_WriteDWORD(propBag, L"Version", *(_DWORD *)(a1 + 632));
    PSPropertyBag_WriteDWORD(propBag, L"LogicalViewMode", *(_DWORD *)(a1 + 1156));
    PSPropertyBag_WriteDWORD(propBag, L"IconSize", *(_DWORD *)(a1 + 1160));
    PSPropertyBag_WriteDWORD(propBag, L"QueryType", *(_DWORD *)(a1 + 104));
    PSPropertyBag_WriteDWORD(propBag, L"HideFileNames", *(_DWORD *)(a1 + 1248));
    PSPropertyBag_WriteDWORD(propBag, L"DateCategorizerInfo", *(_DWORD *)(a1 + 1244));
    PSPropertyBag_WriteGUID(propBag, L"ChildViewID", (const GUID *)(a1 + 88));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1164), &ppszCanonicalName) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"GroupBy", ppszCanonicalName);
      CoTaskMemFree(ppszCanonicalName);
    }
    PSPropertyBag_WriteBOOL(propBag, L"GroupAscending", *(_DWORD *)(a1 + 1184));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1224), &v9) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"StackBy", v9);
      CoTaskMemFree(v9);
    }
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1252), &v10) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"PrimaryProperty", v10);
      CoTaskMemFree(v10);
    }
    PSPropertyBag_WriteDWORD(propBag, L"PrimarySettings", *(_DWORD *)(a1 + 1272));
    PSPropertyBag_WriteStr(propBag, L"ColumnList", *(LPCWSTR *)(a1 + 1192));
    PSPropertyBag_WriteStr(propBag, L"SortByList", *(LPCWSTR *)(a1 + 1200));
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockShared(v2);
  sub_180231320(a1);
  return (unsigned int)v5;
}
