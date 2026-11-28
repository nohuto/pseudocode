/*
 * XREFs of sub_18005A584 @ 0x18005A584
 * Callers:
 *     sub_18009B790 @ 0x18009B790 (sub_18009B790.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 * Callees:
 *     sub_18009AF48 @ 0x18009AF48 (sub_18009AF48.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

void __fastcall sub_18005A584(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  _DWORD v6[136]; // [rsp+20h] [rbp-238h] BYREF

  v2 = *(int *)(a2 + 16);
  if ( (unsigned int)v2 > 0xB4 || (byte_18061B056[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset(v6, 0, sizeof(v6));
    if ( (int)sub_18009BE90((unsigned int)v2, v6) >= 0 )
    {
      v5 = sub_18009AF48(sub_18003F010, *(_QWORD *)(a1 + 56), &v6[6]);
      if ( v5 )
      {
        *(_QWORD *)(a2 + 8) = v5;
        *(_DWORD *)(a2 + 16) = v6[5];
      }
    }
  }
}
