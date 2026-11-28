/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801EA0F4
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1804488A8 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x180449D88 (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800F9F10 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1801F595C (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 */

void __fastcall CDBurn_MediaSupportedForBurn(int a1, int *a2, int *a3)
{
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, v5) >= 0 )
    CCDBurn::_IsMediaValidForBurning(v5, a2, a3);
}
