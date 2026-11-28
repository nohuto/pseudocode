/*
 * XREFs of sub_1803C7108 @ 0x1803C7108
 * Callers:
 *     sub_1803C7030 @ 0x1803C7030 (sub_1803C7030.c)
 *     sub_1804BED18 @ 0x1804BED18 (sub_1804BED18.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803C7108(__int64 a1, char a2)
{
  APTTYPE v3; // eax
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  if ( a2 || CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    v3 = APTTYPE_MTA;
    pAptType = APTTYPE_MTA;
  }
  else
  {
    v3 = pAptType;
  }
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
  {
    *(_DWORD *)a1 = 1;
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_DWORD *)a1 = 0;
    InitializeSRWLock((PSRWLOCK)(a1 + 8));
  }
  return a1;
}
