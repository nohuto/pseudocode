/*
 * XREFs of sub_1804F6450 @ 0x1804F6450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_1800374AC @ 0x1800374AC (sub_1800374AC.c)
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804F6450(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _WORD v7[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    *a2 = 0;
    v4 = 0;
    if ( (int)sub_180037400(v7) < 0 )
    {
      return (unsigned int)sub_1800B4744();
    }
    else
    {
      if ( v7[0] )
      {
        *a2 |= 1u;
      }
      else if ( (unsigned int)sub_1800374AC() )
      {
        *a2 |= 4u;
      }
      v5 = *(_QWORD *)(a1 + 1008);
      if ( v5 && (unsigned int)sub_180037F68(v5, 0LL) )
        *a2 |= 2u;
    }
  }
  return v4;
}
