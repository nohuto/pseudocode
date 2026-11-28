/*
 * XREFs of sub_180050CB0 @ 0x180050CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180058394 @ 0x180058394 (sub_180058394.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18046DBC8 @ 0x18046DBC8 (sub_18046DBC8.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 */

__int64 __fastcall sub_180050CB0(__int64 a1, int a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // ebx
  int v11; // edi
  _BYTE v12[160]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v5 = sub_180058394();
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147483638 )
    {
      v8 = sub_180086AE0(v7, v6, (unsigned int)&pszStart, 0);
      if ( v8 >= 0 )
        return 1;
    }
  }
  else
  {
    if ( (qword_180705B40 & 0x8000000000LL) != 0 )
      sub_180051D3C(v7, &unk_18061ED68, L"Querying default browser info");
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return (unsigned int)v8;
        return (unsigned int)sub_18046DCEC(v7, a3);
      }
      else
      {
        return (unsigned int)sub_18046DBC8(a3);
      }
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)sub_1800CE5F8(v12, a3);
    }
  }
  return (unsigned int)v8;
}
