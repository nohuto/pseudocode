/*
 * XREFs of sub_18024E1A4 @ 0x18024E1A4
 * Callers:
 *     sub_18024E784 @ 0x18024E784 (sub_18024E784.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18024E1A4(const WCHAR *a1, char **a2)
{
  HRESULT inited; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-48h]
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 )
  {
    *a2 = 0LL;
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = InitPropVariantFromStringAsVector(a1, &ppropvar);
    if ( inited < 0 )
      return (unsigned int)inited;
    v5 = PSCoerceToCanonicalValue(&stru_18062EC58, &ppropvar);
    inited = v5;
    if ( v5 < 0 )
    {
      if ( v5 != -2147221008 )
      {
LABEL_11:
        PropVariantClear(&ppropvar);
        return (unsigned int)inited;
      }
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      v8 = sub_180086AE0(v7, v6, a1, v9, v11, a2);
    }
    else
    {
      v8 = PropVariantToStringAlloc(&ppropvar, (PWSTR *)a2);
    }
    inited = v8;
    goto LABEL_11;
  }
  return (unsigned int)sub_180086AE0((__int64)a1, (__int64)a2, &pszStart, 0LL, v11, a2);
}
