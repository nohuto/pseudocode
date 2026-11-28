/*
 * XREFs of ?_TypeFromId@@YGXPBGPAW4ConnectedSearchHistoryType@@@Z @ 0x103E0F64
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __fastcall _TypeFromId(const wchar_t *a1, _DWORD *a2)
{
  int v4; // esi
  wchar_t *v5; // ecx
  wchar_t *v6; // edx
  size_t v8; // [esp-4h] [ebp-40h]
  int v9; // [esp+10h] [ebp-2Ch]
  wchar_t *String2[9]; // [esp+14h] [ebp-28h]

  v9 = 2;
  String2[0] = L"appid_";
  String2[1] = (wchar_t *)1;
  String2[2] = L"txt_";
  v4 = 0;
  String2[3] = (wchar_t *)3;
  String2[4] = L"set_";
  String2[5] = (wchar_t *)4;
  String2[6] = L"site_";
  String2[7] = (wchar_t *)8;
  String2[8] = L"act_";
  *a2 = 0;
  while ( 1 )
  {
    v5 = String2[2 * v4];
    v6 = v5 + 1;
    while ( *v5++ )
      ;
    LODWORD(v8) = v5 - v6;
    if ( !__wcsnicmp(a1, String2[2 * v4], v8) )
      break;
    if ( (unsigned int)++v4 >= 5 )
      return;
  }
  *a2 = String2[2 * v4 - 1];
}
