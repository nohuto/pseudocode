/*
 * XREFs of sub_180077D60 @ 0x180077D60
 * Callers:
 *     sub_180077C70 @ 0x180077C70 (sub_180077C70.c)
 *     sub_1800B4994 @ 0x1800B4994 (sub_1800B4994.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_180077D60()
{
  char v0; // bl
  NTSTATUS v1; // eax
  signed int v2; // eax
  bool v3; // sf
  int CallbackContext; // [rsp+30h] [rbp-18h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-14h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v0 = 0;
  CallbackContext = 0;
  v1 = RtlQueryWnfStateData(
         &ChangeStamp,
         (WNF_STATE_NAME)0xF850339A3BC0835LL,
         (PWNF_USER_CALLBACK)sub_18006A3F0,
         &CallbackContext,
         0LL);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v2 = (unsigned __int16)v2 | 0x80070000;
    v3 = v2 < 0;
  }
  if ( !v3 )
    return CallbackContext == 1;
  sub_1800D1940(retaddr, 61LL, "onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h", (unsigned int)v2);
  return v0;
}
