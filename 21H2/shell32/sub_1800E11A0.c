/*
 * XREFs of sub_1800E11A0 @ 0x1800E11A0
 * Callers:
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     sub_1800E12F0 @ 0x1800E12F0 (sub_1800E12F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800E11A0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  int v5; // edi
  DWORD pcbData; // [rsp+40h] [rbp-88h] BYREF
  __int64 v7; // [rsp+48h] [rbp-80h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-68h] BYREF

  pcbData = 80;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
          0LL,
          2u,
          0LL,
          sz,
          &pcbData)
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    v4 = (_QWORD *)(a1 + 1376);
    if ( CoCreateInstance(&pclsid, 0LL, 1u, &stru_180617BE0, (LPVOID *)(a1 + 1376)) < 0 )
      goto LABEL_9;
    v7 = 0LL;
    v5 = sub_1800E12F0(a1, &unk_180617BD0, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 24LL))(*v4, a2, v7);
    sub_1800056F0(&v7);
    if ( v5 < 0 || !*v4 )
LABEL_9:
      sub_1800E0B98(v4);
  }
}
