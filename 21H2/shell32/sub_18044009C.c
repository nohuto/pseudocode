/*
 * XREFs of sub_18044009C @ 0x18044009C
 * Callers:
 *     sub_1800161C0 @ 0x1800161C0 (sub_1800161C0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030C730 @ 0x18030C730 (sub_18030C730.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18044009C(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, const IID *, __int64 *); // rbx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  LONG v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 && *(_DWORD *)(a1 + 56) )
  {
    v22 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    sub_180018090(&v22);
    v6 = v5(v4, 0LL, &v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940((int)retaddr, 1450, (int)"shell\\shell32\\statusbarmodule.cpp", v6);
LABEL_25:
      sub_180018090(&v22);
      return v7;
    }
    v21 = 0LL;
    StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v22, &v21, 0LL, 0LL);
    v9 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v7 = -2147023728;
      if ( StorageProviderInfoFromItem != -2147023728 )
      {
        sub_1800D1940((int)retaddr, 1453, (int)"shell\\shell32\\statusbarmodule.cpp", StorageProviderInfoFromItem);
        v7 = v9;
      }
      goto LABEL_23;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 168LL))(v21, v23);
    v7 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 1456, (int)"shell\\shell32\\statusbarmodule.cpp", v10);
      goto LABEL_23;
    }
    if ( (v23[0] & 2) == 0 )
    {
      v7 = -2147024846;
      goto LABEL_23;
    }
    v20 = 0LL;
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v11 + 32LL);
    sub_180020794(&v20);
    v13 = v12(v11, 64LL, &stru_18061F1D8, &v20);
    v7 = v13;
    if ( v13 >= 0 )
    {
      fmtid = stru_180626610.fmtid;
      v19 = 3;
      v13 = sub_18030C730(&v20, (__int128 *)&fmtid, v17);
      v7 = v13;
      if ( v13 >= 0 )
      {
        propvar.vt = 19;
        propvar.lVal = v17[0];
        v13 = PSFormatForDisplay(&stru_180626610, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v13 = sub_1800B38F4(pwszText, a2);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v7 = 0;
            goto LABEL_22;
          }
          v14 = 1473;
        }
        else
        {
          v14 = 1471;
        }
      }
      else
      {
        v14 = 1465;
      }
    }
    else
    {
      v14 = 1462;
    }
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\statusbarmodule.cpp", v13);
LABEL_22:
    sub_180020794(&v20);
LABEL_23:
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_25;
  }
  return 2147500037LL;
}
