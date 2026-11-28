/*
 * XREFs of sub_180279FC0 @ 0x180279FC0
 * Callers:
 *     sub_18027A924 @ 0x18027A924 (sub_18027A924.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180279FC0(UINT uiAction, __int64 a2, __int64 *a3)
{
  UINT v5; // ecx
  __int64 *v6; // r8
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v8 = 0LL;
  v6 = 0LL;
  if ( (uiAction & 0x3000) != 0 )
  {
    if ( (uiAction & 1) != 0 )
    {
      v6 = (__int64 *)*(int *)a3;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  if ( uiAction != 37 )
  {
    if ( uiAction == 38 )
    {
LABEL_12:
      v6 = a3;
      goto LABEL_14;
    }
    if ( uiAction <= 0x47 )
      return 87;
    if ( uiAction <= 0x49 )
    {
      v6 = &v8;
      v5 = 8;
      LODWORD(v8) = 8;
      HIDWORD(v8) = *(_DWORD *)a3;
      goto LABEL_14;
    }
    if ( uiAction == 74 )
      goto LABEL_12;
    if ( uiAction != 75 )
      return 87;
  }
  v5 = *(_DWORD *)a3;
LABEL_14:
  result = SystemParametersInfoW(uiAction, v5, v6, 1u);
  if ( uiAction == 72 )
    *(_DWORD *)a3 = HIDWORD(v8);
  return result;
}
