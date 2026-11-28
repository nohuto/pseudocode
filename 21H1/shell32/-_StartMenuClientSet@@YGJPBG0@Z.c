/*
 * XREFs of ?_StartMenuClientSet@@YGJPBG0@Z @ 0x69AC2B55
 * Callers:
 *     ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F (-_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __fastcall _StartMenuClientSet(int a1, unsigned __int16 *a2)
{
  int v3; // esi
  WPARAM v5; // [esp-8h] [ebp-21Ch]
  const unsigned __int16 *v6; // [esp+0h] [ebp-214h]
  LPARAM v7; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-210h]
  unsigned __int16 v9[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = StringCchPrintfW((va_list)a2, v9, 260, L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = SHRegSetString(v9, HKEY_CURRENT_USER, 0, a2, v6, v8);
    if ( v3 >= 0 )
    {
      HIDWORD(v5) = v9;
      LODWORD(v5) = 0;
      SHSendMessageBroadcastW(0x1Au, v5, v7);
    }
  }
  return v3;
}
