/*
 * XREFs of sub_18035EFF8 @ 0x18035EFF8
 * Callers:
 *     sub_18035EFF8 @ 0x18035EFF8 (sub_18035EFF8.c)
 *     sub_18035F258 @ 0x18035F258 (sub_18035F258.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     SHELL32_815 @ 0x1801E45C0 (SHELL32_815.c)
 *     sub_180231F84 @ 0x180231F84 (sub_180231F84.c)
 *     sub_18035EFF8 @ 0x18035EFF8 (sub_18035EFF8.c)
 */

__int64 __fastcall sub_18035EFF8(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+54h] [rbp-5h] BYREF
  PROPERTYKEY ppropkey; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 64))(a2, &v15);
  if ( v6 >= 0 )
  {
    v7 = *a2;
    if ( v15 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR *, int *, PROPVARIANT *))(v7 + 80))(a2, &pszName, &v16, &pvar);
      if ( v6 >= 0 )
      {
        v6 = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**(_QWORD **)(a1 + 120) + 56LL))(
                 *(_QWORD *)(a1 + 120),
                 &ppropkey);
          if ( v6 == 1 && !(unsigned int)sub_1800B2248(a1 + 128, (__int64)&ppropkey) )
            v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a2 + 112))(a2, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, const IID *, __int64 *))(v7 + 72))(a2, &stru_180634818, &v14);
      if ( v6 >= 0 )
      {
        v6 = sub_1801E3010(v9, v8, &pszName);
        if ( v6 >= 0 )
        {
          while ( !(unsigned int)sub_180231F84(v14, &v13) )
          {
            if ( !(unsigned int)sub_18035EFF8(a1, v13, &ppv) && ppv )
            {
              (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 40LL))(pszName);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)pszName + 24LL))(pszName, &v16) >= 0 && v16 )
          {
            v6 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
            if ( v6 >= 0 )
            {
              v6 = SHELL32_815(v15, (__int64)pszName, (__int64)ppv, (__int64)&stru_180619E58, (__int64)a3);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            v6 = 1;
          }
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v6;
}
