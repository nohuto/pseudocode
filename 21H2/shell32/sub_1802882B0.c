/*
 * XREFs of sub_1802882B0 @ 0x1802882B0
 * Callers:
 *     sub_180283208 @ 0x180283208 (sub_180283208.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E7C4 @ 0x18027E7C4 (sub_18027E7C4.c)
 *     sub_180285B88 @ 0x180285B88 (sub_180285B88.c)
 *     sub_180285BBC @ 0x180285BBC (sub_180285BBC.c)
 *     sub_180286910 @ 0x180286910 (sub_180286910.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802882B0(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  LPBC v8; // rbx
  __int64 v9; // rsi
  IUnknown *v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  int v15; // eax
  LPBC v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  v18 = a2;
  *a4 = 0LL;
  v7 = sub_180285B88(a1, a3, &v19);
  if ( v7 >= 0 )
  {
    punk = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
      return (unsigned int)-2147024362;
    v7 = sub_18004867C(v19, 1, 8LL * v19, (void **)&punk);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = 0LL;
    v17 = 0LL;
    v9 = 0LL;
    v10 = punk;
    v11 = v19;
    if ( v19 )
    {
      while ( 1 )
      {
        if ( v7 < 0 )
          goto LABEL_24;
        punk = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(
               a1,
               (unsigned int)v9,
               &punk);
        if ( v7 < 0 )
          goto LABEL_21;
        if ( !sub_180286910((__int64)punk) )
        {
          v15 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v9]);
          goto LABEL_20;
        }
        if ( !v8 )
          break;
LABEL_17:
        if ( v7 >= 0 )
        {
          v15 = sub_180285BBC((__int64)punk, (__int64)v8, (LPITEMIDLIST *)&v10[v9]);
LABEL_20:
          v7 = v15;
        }
LABEL_21:
        sub_180006170((__int64 *)&punk);
        v9 = (unsigned int)(v9 + 1);
        v11 = v19;
        if ( (unsigned int)v9 >= v19 )
          goto LABEL_22;
      }
      v7 = -2147467259;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
LABEL_14:
          v12 = v18;
          v13 = L"UI During Binding";
LABEL_16:
          v14 = sub_18027E7C4((__int64)v13, v12, &v17);
          v8 = v17;
          v7 = v14;
          goto LABEL_17;
        }
        if ( a3 != 2 )
        {
          if ( a3 != 3 )
            goto LABEL_17;
          goto LABEL_14;
        }
      }
      v12 = 0LL;
      v13 = L"Don't Resolve Link";
      goto LABEL_16;
    }
LABEL_22:
    if ( v7 >= 0 )
    {
      v7 = STORAGE_SHCreateShellItemArrayFromIDLists(v11, v10, a4);
      v11 = v19;
    }
LABEL_24:
    sub_1800BD5E4((LPVOID *)&v10->lpVtbl, v11);
    sub_1800056F0((__int64 *)&v17);
  }
  return (unsigned int)v7;
}
