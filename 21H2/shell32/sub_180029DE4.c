/*
 * XREFs of sub_180029DE4 @ 0x180029DE4
 * Callers:
 *     SHAssocEnumHandlers @ 0x180014010 (SHAssocEnumHandlers.c)
 * Callees:
 *     sub_18002935C @ 0x18002935C (sub_18002935C.c)
 *     sub_180029948 @ 0x180029948 (sub_180029948.c)
 *     sub_1800299F0 @ 0x1800299F0 (sub_1800299F0.c)
 *     sub_18002A104 @ 0x18002A104 (sub_18002A104.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_180075A28 @ 0x180075A28 (sub_180075A28.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A6080 @ 0x1802A6080 (sub_1802A6080.c)
 */

__int64 __fastcall sub_180029DE4(__int64 a1, const WCHAR *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  PWSTR v6; // rax
  __int64 v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v11; // rdi
  char *v12; // rbx
  LPCWCH v13; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVED ptype; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v17[6]; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = sub_180049F60(4LL, a2);
  *(_QWORD *)(a1 + 816) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = v6;
    *(_QWORD *)(a1 + 16) = 0LL;
    sub_1800664A4(v7);
    *(_QWORD *)(a1 + 16) = v8;
    if ( v8 )
    {
      sub_18002935C(a2);
      sub_18002A104(a1 + 24, -2147483646LL, a2);
      sub_18002A104(a1 + 88, -2147483647LL, a2);
      *(_DWORD *)(a1 + 164) = 64;
      sub_180093F10(SubKey, 260LL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 152));
      *(_DWORD *)(a1 + 180) = 64;
      LODWORD(v9) = PathIsRootW_0((LPCWSTR)0x6001);
      *(_QWORD *)(a1 + 168) = v9;
      *(_DWORD *)(a1 + 720) = sub_180075A28(a1 + 184, a2);
      sub_180093F10(SubKey, 260LL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 728));
      *(_DWORD *)(a1 + 740) = 128;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        sub_180093F10(SubKey, 260LL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 744));
        sub_180093F10(
          SubKey,
          260LL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)(a1 + 760));
        CoTaskMemFree(ppszType);
      }
      *(_DWORD *)(a1 + 756) = 128;
      *(_DWORD *)(a1 + 772) = 128;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"*\\OpenWithProgids", 0, 0x20019u, (PHKEY)(a1 + 776));
      *(_DWORD *)(a1 + 788) = 512;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)(a1 + 792));
      v4 = 1;
      *(_DWORD *)(a1 + 804) = 16;
      sub_180029948(dword_180706C30, 1u);
      if ( sub_1800299F0() )
      {
        v17[0] = L".epub";
        v11 = -1LL;
        v17[1] = L".htm";
        v17[2] = L".html";
        v17[3] = L".pdf";
        v17[4] = L".svg";
        v17[5] = L".xml";
        do
          ++v11;
        while ( a2[v11] );
        v12 = (char *)v17;
        while ( 1 )
        {
          v13 = *(LPCWCH *)v12;
          if ( CompareStringOrdinal(a2, v11, v13, -1, 1) == 2 )
            break;
          v12 += 8;
          if ( v12 == &v18 )
            return v4;
        }
        sub_1802A6080(&v13);
      }
    }
  }
  return v4;
}
