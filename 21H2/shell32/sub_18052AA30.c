/*
 * XREFs of sub_18052AA30 @ 0x18052AA30
 * Callers:
 *     sub_18052B21C @ 0x18052B21C (sub_18052B21C.c)
 * Callees:
 *     sub_18052C850 @ 0x18052C850 (sub_18052C850.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18052AA30(VARIANT *varIn, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  PWSTR ppszBuf; // [rsp+30h] [rbp+8h] BYREF
  __int64 plRet; // [rsp+38h] [rbp+10h] BYREF

  plRet = a2;
  ppszBuf = 0LL;
  CoTaskMemFree(0LL);
  v5 = VariantToStringAlloc(varIn + 1, &ppszBuf);
  if ( v5 >= 0 )
  {
    v5 = VariantToInt32(varIn, (LONG *)&plRet);
    if ( v5 >= 0 )
    {
      v7 = 4LL;
      if ( (int)plRet > 0 )
        v7 = 12LL;
      v5 = sub_18052C850(ppszBuf, v7, v6, a3);
    }
  }
  CoTaskMemFree(ppszBuf);
  return (unsigned int)v5;
}
