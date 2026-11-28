/*
 * XREFs of sub_18031C23C @ 0x18031C23C
 * Callers:
 *     sub_18031A050 @ 0x18031A050 (sub_18031A050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031AD10 @ 0x18031AD10 (sub_18031AD10.c)
 */

__int64 __fastcall sub_18031C23C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // eax
  VARIANT var2; // [rsp+20h] [rbp-58h] BYREF
  VARIANT var1; // [rsp+38h] [rbp-40h] BYREF

  memset(&var1, 0, sizeof(var1));
  v6 = sub_18031AD10(a3, a2, &var1);
  if ( v6 >= 0 )
  {
    memset(&var2, 0, sizeof(var2));
    v6 = sub_18031AD10(a4, a2, &var2);
    if ( v6 >= 0 )
    {
      v7 = VariantCompare(&var1, &var2);
      if ( v7 >= 0 )
        v6 = v7 > 0;
      else
        v6 = 0xFFFF;
      VariantClear(&var2);
    }
    VariantClear(&var1);
  }
  return (unsigned int)v6;
}
