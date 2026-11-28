/*
 * XREFs of sub_180082A40 @ 0x180082A40
 * Callers:
 *     sub_1800110AC @ 0x1800110AC (sub_1800110AC.c)
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_180078578 @ 0x180078578 (sub_180078578.c)
 *     sub_18013185C @ 0x18013185C (sub_18013185C.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_18021503C @ 0x18021503C (sub_18021503C.c)
 *     sub_180317D10 @ 0x180317D10 (sub_180317D10.c)
 *     sub_18040A764 @ 0x18040A764 (sub_18040A764.c)
 *     sub_180448B90 @ 0x180448B90 (sub_180448B90.c)
 *     sub_1804DAD80 @ 0x1804DAD80 (sub_1804DAD80.c)
 *     sub_1804F7740 @ 0x1804F7740 (sub_1804F7740.c)
 *     sub_18059FA84 @ 0x18059FA84 (sub_18059FA84.c)
 *     sub_1805A4708 @ 0x1805A4708 (sub_1805A4708.c)
 *     sub_1805A5A00 @ 0x1805A5A00 (sub_1805A5A00.c)
 *     sub_1805A6864 @ 0x1805A6864 (sub_1805A6864.c)
 *     sub_1805A6A14 @ 0x1805A6A14 (sub_1805A6A14.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180082A40(int a1, int a2, int a3, __int64 a4, const WCHAR **a5)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE v11[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]

  v7 = *a5;
  if ( *a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &pszStart;
    v9 = 2;
  }
  v12 = v7;
  v13 = v9;
  v14 = 0;
  return sub_180082D9C(a1, a2, a3, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v11);
}
