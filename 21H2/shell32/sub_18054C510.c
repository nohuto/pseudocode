/*
 * XREFs of sub_18054C510 @ 0x18054C510
 * Callers:
 *     sub_18054DAC0 @ 0x18054DAC0 (sub_18054DAC0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 *     sub_180553A98 @ 0x180553A98 (sub_180553A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054C510(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  LONG v13; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY pkey; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszText[1024]; // [rsp+70h] [rbp-90h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v7 = sub_18054D510();
  if ( v7 >= 0 )
  {
    v7 = -2147467259;
    *(_OWORD *)v8 = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    if ( StrCmpICW(a2, L"infotip") )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 88) + 112LL) )
        return 1;
      ppv = 0LL;
      if ( PSPropertyKeyFromString(a2, &pkey) >= 0
        || PSGetPropertyDescriptionByName(a2, &stru_180620708, &ppv) >= 0
        && (*(int (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &pkey) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 88)
                                                                                             + 112LL)
                                                                               + 136LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 88) + 112LL),
               *(_QWORD *)(a1 + 96),
               &pkey,
               a3);
        if ( v7 >= 0 && pkey.pid == 13 )
        {
          v12 = 0x101A47EFB725F130LL - *(_QWORD *)&pkey.fmtid.Data1;
          if ( *(_QWORD *)&pkey.fmtid.Data1 == 0x101A47EFB725F130LL )
            v12 = 0xACEB9E8C6002F1A5uLL - *(_QWORD *)pkey.fmtid.Data4;
          if ( !v12 && *(_WORD *)a3 == 19 )
          {
            memset(&propvar, 0, sizeof(propvar));
            v13 = *(_DWORD *)(a3 + 8);
            propvar.vt = 19;
            propvar.lVal = v13;
            v7 = PSFormatForDisplay(&stru_180621120, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
            if ( v7 >= 0 )
              v7 = sub_1800F7C64(pwszText, a3);
          }
        }
      }
      sub_180006170((__int64 *)&ppv);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 96);
      if ( !v10 )
        return 1;
      v11 = *(_QWORD *)(a1 + 88);
      if ( !v11 )
        return 1;
      sub_180553A98(*(_QWORD *)(v11 + 104), v9, v10, pwszText);
      v7 = sub_1800F7C64(pwszText, a3);
    }
    if ( v7 < 0 )
      return 1;
  }
  return (unsigned int)v7;
}
