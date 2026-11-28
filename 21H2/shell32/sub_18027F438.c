/*
 * XREFs of sub_18027F438 @ 0x18027F438
 * Callers:
 *     SHELL32_876 @ 0x180289B60 (SHELL32_876.c)
 * Callees:
 *     sub_18001A858 @ 0x18001A858 (sub_18001A858.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_180272444 @ 0x180272444 (sub_180272444.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_18027F084 @ 0x18027F084 (sub_18027F084.c)
 *     sub_1802833E8 @ 0x1802833E8 (sub_1802833E8.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     sub_1802858FC @ 0x1802858FC (sub_1802858FC.c)
 */

__int64 __fastcall sub_18027F438(IUnknown *punkSite, _QWORD *a2)
{
  BOOL v4; // r14d
  __int64 v5; // r9
  LPWSTR v6; // r8
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  int v11; // eax
  int v13; // [rsp+20h] [rbp-40h]
  _QWORD *v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( (int)sub_1802833E8(punkSite) >= 0 && (int)sub_18020E100(v18, (__int64)&v20) >= 0 && v20 )
  {
    v4 = 0;
    ppwsz = 0LL;
    v17 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, 0LL, &v17) >= 0 )
    {
      sub_1802858FC(v17, &ppwsz);
      if ( v20 == 1
        && (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v17 + 24LL))(
             v17,
             0LL,
             &unk_180677350,
             &unk_180655AE8,
             &v19) >= 0 )
      {
        v4 = sub_18001A858(0, v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    v6 = ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v6 = ppwsz;
    }
    if ( v20 == 1 )
    {
      v7 = sub_18028496C(punkSite, (__int64)&v19, 0LL);
      if ( v7 >= 0 )
      {
        if ( v4 )
        {
          v14 = a2;
          v10 = v19;
          v11 = sub_18027F084((__int64)punkSite, v19, v17, (__int64)&stru_180623698, v14);
        }
        else
        {
          v15 = (__int64)a2;
          v10 = v19;
          v11 = sub_180272444(0LL, v19, v8, v9, v13, v15);
        }
        v7 = v11;
        sub_180272814(v10);
      }
    }
    else
    {
      v7 = sub_18027ED70(punkSite, v18, (__int64)v6, v5, a2);
    }
    CoTaskMemFree(ppwsz);
    sub_180034C18(&v17);
  }
  else
  {
    v7 = -2147467259;
  }
  sub_180035558(&v18);
  return (unsigned int)v7;
}
