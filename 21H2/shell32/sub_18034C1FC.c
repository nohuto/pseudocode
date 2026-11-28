/*
 * XREFs of sub_18034C1FC @ 0x18034C1FC
 * Callers:
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_18034C1FC()
{
  char v0; // bl
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( (unsigned int)SHCORE_190(&unk_180625520) || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !pvParam )
    return 0;
  return v0;
}
