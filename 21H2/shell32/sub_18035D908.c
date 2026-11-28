/*
 * XREFs of sub_18035D908 @ 0x18035D908
 * Callers:
 *     sub_18051FDC0 @ 0x18051FDC0 (sub_18051FDC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035D6FC @ 0x18035D6FC (sub_18035D6FC.c)
 */

__int64 __fastcall sub_18035D908(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_18035D6FC(a1, &v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1;
    if ( !*(_QWORD *)&v5.Data1 )
      v3 = *(_QWORD *)v5.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
