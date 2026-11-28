/*
 * XREFs of ?GetSubKeyPropertyBag@@YGJPAUHKEY__@@KKPAPAUIPropertyBag@@PAGI@Z @ 0x69B5C46D
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ @ 0x6996B3A5 (-ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetSubKeyPropertyBag@<eax>(
        DWORD a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        _DWORD *a4,
        const wchar_t *a5,
        struct IPropertyBag **a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  LSTATUS v9; // eax
  unsigned int *v11; // [esp+0h] [ebp-224h]
  unsigned int v12; // [esp+0h] [ebp-224h]
  unsigned int v13; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-220h]
  unsigned int v15; // [esp+Ch] [ebp-218h] BYREF
  DWORD cchName; // [esp+10h] [ebp-214h] BYREF
  unsigned __int16 v17[2]; // [esp+14h] [ebp-210h] BYREF
  WCHAR Name[260]; // [esp+18h] [ebp-20Ch] BYREF

  v15 = (unsigned int)a5;
  *(_DWORD *)v17 = 260;
  *a4 = 0;
  *a5 = 0;
  cchName = 260;
  v9 = RegEnumKeyExW(a2, a1, Name, &cchName, 0, 0, 0, 0);
  if ( v9 == 259 )
    return 1;
  if ( v9 )
    return -2147467259;
  StringCchCopyExW(
    260,
    a5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\",
    &v15,
    v17,
    0,
    v11,
    v13);
  StringCchCopyW(*(int *)v17, (char *)v15, Name, v12, v14);
  return SHCreatePropertyBagOnRegKey(a2, Name, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, a4);
}
