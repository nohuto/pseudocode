/*
 * XREFs of ?SHPropertyBag_ReadIcon@@YGJPAUIPropertyBag@@HIPAGIPAH@Z @ 0x69C87529
 * Callers:
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87C4B (-_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __userpurge SHPropertyBag_ReadIcon@<eax>(
        int a1@<edx>,
        IPropertyBag *a2@<ecx>,
        struct IPropertyBag *a3,
        WCHAR *value,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7,
        int *a8)
{
  int Str; // esi
  PWSTR v10; // eax
  unsigned int v12; // [esp+0h] [ebp-1060h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-105Ch]
  WCHAR pszStart[2084]; // [esp+14h] [ebp-104Ch] BYREF

  Str = -2147024809;
  if ( (unsigned int)a3 < 5 )
  {
    Str = StringCchCopyW(2084, (char *)pszStart, (unsigned __int16 *)(&off_6982A99C)[(_DWORD)a3], v12, v13);
    if ( Str >= 0 )
    {
      if ( a1 )
      {
        v10 = StrChrW(pszStart, 0x3Au);
        if ( v10 )
          *v10 = 59;
      }
      Str = PSPropertyBag_ReadStr(a2, pszStart, value, 260);
      if ( Str >= 0 )
        *(_DWORD *)a6 = PathParseIconLocationW(value);
    }
  }
  return Str;
}
