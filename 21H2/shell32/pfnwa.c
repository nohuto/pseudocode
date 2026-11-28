/*
 * XREFs of pfnwa @ 0x1805A4DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E6B38 @ 0x1804E6B38 (sub_1804E6B38.c)
 *     sub_1805A0B10 @ 0x1805A0B10 (sub_1805A0B10.c)
 *     sub_1805A3FCC @ 0x1805A3FCC (sub_1805A3FCC.c)
 */

void __fastcall pfnwa(PTP_CALLBACK_INSTANCE a1, unsigned __int8 *a2, PTP_WAIT a3)
{
  int v4; // eax
  char v5; // dl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 37) > 1 )
  {
    v4 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 15), a2[144], 0x10000005u, *((HANDLE *)a2 + 16), 1);
    if ( !v4 || v4 == 5 )
    {
      sub_1805A0B10((__int64)a2, 0);
      v5 = 1;
    }
    else
    {
      if ( v4 != 811 )
      {
        if ( v4 != 1018 )
        {
          if ( v4 > 0 )
            v4 = (unsigned __int16)v4 | 0x80070000;
          sub_1804E6B38((int)retaddr, 211, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h", v4);
          __debugbreak();
        }
        sub_1805A0B10((__int64)a2, 1);
      }
      v5 = 0;
    }
    sub_1805A3FCC((char *)a2, v5);
  }
}
