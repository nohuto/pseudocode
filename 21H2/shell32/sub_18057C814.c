/*
 * XREFs of sub_18057C814 @ 0x18057C814
 * Callers:
 *     sub_18057B540 @ 0x18057B540 (sub_18057B540.c)
 *     sub_18057B5A0 @ 0x18057B5A0 (sub_18057B5A0.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057C814(GUID *rguid, char *a2)
{
  int v2; // eax
  __int64 v6; // rcx
  signed __int64 v7; // rdx
  __int16 v8; // ax
  char *v9; // rax
  _DWORD v10[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v2 = dword_18070777C;
  if ( !dword_18070777C )
  {
    v10[0] = 0;
    sub_18003242C(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      0,
      v10);
    if ( v10[0] )
    {
      dword_18070777C = 1;
LABEL_6:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return sub_180093F10(a2, 260LL, (const char *)L"%s_%s", L"HUG", sz);
    }
    v2 = 2;
    dword_18070777C = 2;
  }
  if ( v2 == 1 )
    goto LABEL_6;
  v6 = 260LL;
  v7 = (char *)L"HomeUsers" - a2;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v8 = *(_WORD *)&a2[v7];
    if ( !v8 )
      break;
    *(_WORD *)a2 = v8;
    a2 += 2;
    --v6;
  }
  while ( v6 );
  v9 = a2 - 2;
  if ( v6 )
    v9 = a2;
  *(_WORD *)v9 = 0;
  return v6 == 0 ? 0x8007007A : 0;
}
