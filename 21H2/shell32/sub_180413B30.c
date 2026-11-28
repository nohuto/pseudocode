/*
 * XREFs of sub_180413B30 @ 0x180413B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     sub_180051160 @ 0x180051160 (sub_180051160.c)
 *     sub_180051208 @ 0x180051208 (sub_180051208.c)
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 *     sub_180051C20 @ 0x180051C20 (sub_180051C20.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 *     sub_180413CD8 @ 0x180413CD8 (sub_180413CD8.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180413B30(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v13[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  RTL_SRWLOCK v14[40]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v15[16]; // [rsp+188h] [rbp+80h] BYREF

  sub_180051CB0((__int64)L"AppDefaults-Logon-UserProfileCreated");
  sub_180051160((__int64)v14, (__int64)"DefaultAssociationsOnCreate");
  v14[0].Ptr = off_1805E7F50;
  sub_180413CD8(v14);
  v6 = 0;
  if ( (a4 & 8) == 0 || (v12 = 4, (int)SHCORE_191(&unk_1806256C0, v13, &v12) < 0) || !v13[0] )
  {
    sub_180051B48(a1, 1LL);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v7, &stru_180649FF0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
    sub_1804133D4();
    v6 = sub_180413F98(v9, L"%windir%\\system32\\oemdefaultassociations.xml");
    if ( v6 == -2147024894 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      sub_18008567C(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        32);
      sub_180051C20();
      sub_180412B7C();
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(v10, &stru_18064B160, (unsigned int)v6);
  }
  sub_180049CBC(v14, 0);
  v14[0].Ptr = off_1805E7F50;
  sub_180051284(v14);
  sub_180051208((__int64)v14);
  return (unsigned int)v6;
}
