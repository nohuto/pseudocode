/*
 * XREFs of ?v_NotifyPinListChange@CStartMenuPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B2F2A0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CStartMenuPin::v_NotifyPinListChange(
        CStartMenuPin *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  __int16 dwItem1; // [esp+0h] [ebp-10h] BYREF
  int v4; // [esp+2h] [ebp-Eh]
  __int16 v5; // [esp+6h] [ebp-Ah]
  int v6; // [esp+8h] [ebp-8h]

  if ( !*((_DWORD *)this + 9) )
  {
    dwItem1 = 10;
    v5 = 0;
    v6 = 0;
    v4 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
}
