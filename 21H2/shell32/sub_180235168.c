/*
 * XREFs of sub_180235168 @ 0x180235168
 * Callers:
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 *     sub_180234B08 @ 0x180234B08 (sub_180234B08.c)
 *     sub_1802EFC60 @ 0x1802EFC60 (sub_1802EFC60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180235168(PMAPPING_SERVICE_INFO *prgServices, __int128 *a2)
{
  HRESULT Services; // edi
  _MAPPING_ENUM_OPTIONS pOptions; // [rsp+20h] [rbp-78h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h] BYREF

  Services = 0;
  v6 = *a2;
  if ( !*((_BYTE *)prgServices + 12) )
  {
    AcquireSRWLockExclusive(&stru_180705E48);
    if ( !*((_BYTE *)prgServices + 12) )
    {
      memset(&pOptions, 0, sizeof(pOptions));
      pOptions.Size = 80LL;
      pOptions.pGuid = (GUID *)&v6;
      Services = MappingGetServices(&pOptions, prgServices, (DWORD *)prgServices + 2);
      if ( Services >= 0 )
      {
        if ( *((_DWORD *)prgServices + 2) )
          *((_BYTE *)prgServices + 12) = 1;
        else
          Services = -2147467259;
      }
    }
    ReleaseSRWLockExclusive(&stru_180705E48);
  }
  return (unsigned int)Services;
}
