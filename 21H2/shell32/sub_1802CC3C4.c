/*
 * XREFs of sub_1802CC3C4 @ 0x1802CC3C4
 * Callers:
 *     sub_1802CC57C @ 0x1802CC57C (sub_1802CC57C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012B380 @ 0x18012B380 (sub_18012B380.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB1EC @ 0x1801EB1EC (sub_1801EB1EC.c)
 *     sub_1802058E4 @ 0x1802058E4 (sub_1802058E4.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802CC3C4(__int64 a1, void **a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  __int64 v5; // rcx
  int v6; // edi
  PCWSTR *v7; // rbx
  __int64 *ppv; // rax
  int v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  IShellItem *psiParent; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 120LL);
  sub_18001757C(&v11);
  v6 = v4(a1, 64LL, &v11);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = sub_18004867C(v5, 1, 0x20uLL, &pv);
    v7 = (PCWSTR *)pv;
    if ( v6 >= 0 )
    {
      v10 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, pv, &v10)
        || v10 != 1 )
      {
        v6 = -2147467259;
      }
      else
      {
        if ( !sub_18012B380(dword_180703AE8) || (unsigned int)SHCORE_190(&unk_180625690) )
        {
          v6 = SHCreateItemFromParsingName(v7[3], 0LL, &riid, a2);
        }
        else
        {
          psiParent = 0LL;
          ppv = sub_1802058E4((__int64 *)&psiParent);
          v6 = SHGetKnownFolderItem_0(&stru_180617000, KF_FLAG_DEFAULT, 0LL, &riid, (void **)ppv);
          if ( v6 >= 0 )
            v6 = SHCreateItemFromRelativeName(psiParent, v7[3], 0LL, &riid, a2);
          sub_1801EB1EC((__int64 *)&psiParent);
        }
        sub_180237C90((__int64)v7);
      }
    }
    CoTaskMemFree(v7);
  }
  sub_18001757C(&v11);
  return (unsigned int)v6;
}
