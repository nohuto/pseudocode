/*
 * XREFs of sub_180278AAC @ 0x180278AAC
 * Callers:
 *     sub_18027B3BC @ 0x18027B3BC (sub_18027B3BC.c)
 *     sub_1804F5F10 @ 0x1804F5F10 (sub_1804F5F10.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180278AAC(PSID pSourceSid, _QWORD *a2)
{
  signed int v4; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  v4 = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    v4 = -2147024882;
    v6 = LocalAlloc(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        v4 = 0;
      }
      else
      {
        v4 = sub_1800B4744();
        if ( v4 < 0 )
        {
          LocalFree(v7);
          return (unsigned int)v4;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)v4;
}
