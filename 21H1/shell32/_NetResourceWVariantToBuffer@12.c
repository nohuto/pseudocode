/*
 * XREFs of _NetResourceWVariantToBuffer@12 @ 0x69A747ED
 * Callers:
 *     _SHGetDataFromIDListW@20 @ 0x699650D0 (_SHGetDataFromIDListW@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall NetResourceWVariantToBuffer(VARIANT *varIn, char *pv, UINT cb)
{
  LONG lVal; // eax
  int v6; // edx
  char *v7; // ecx
  __int16 v8; // ax
  UINT v9; // ecx
  HRESULT v10; // edx
  unsigned int i; // ecx
  char *v12; // edi
  UINT v14; // [esp+8h] [ebp-44h]
  char *v15; // [esp+Ch] [ebp-40h]
  char *v16; // [esp+14h] [ebp-38h]
  _DWORD v17[4]; // [esp+28h] [ebp-24h] BYREF
  char *v18; // [esp+38h] [ebp-14h]
  char *v19; // [esp+3Ch] [ebp-10h]
  char *v20; // [esp+40h] [ebp-Ch]
  char *v21; // [esp+44h] [ebp-8h]

  if ( cb < 0x20 )
    return -2147352557;
  if ( varIn && varIn->vt == 8209 )
  {
    lVal = varIn->lVal;
    v6 = 0;
    memset(v17, 0, sizeof(v17));
    v16 = *(char **)(lVal + 12);
    v18 = (char *)*((_DWORD *)v16 + 4);
    v19 = (char *)*((_DWORD *)v16 + 5);
    v20 = (char *)*((_DWORD *)v16 + 6);
    v21 = (char *)*((_DWORD *)v16 + 7);
    while ( 1 )
    {
      v7 = (&v18)[v6];
      if ( v7 )
      {
        v14 = v7 - v16;
        v17[v6] = v7 - v16;
        v15 = v7 + 2;
        do
        {
          v8 = *(_WORD *)v7;
          v7 += 2;
        }
        while ( v8 );
        v9 = v14 + 2 * (((v7 - v15) >> 1) + 1);
        if ( v14 >= cb || v9 > cb )
          break;
      }
      if ( (unsigned int)++v6 >= 4 )
      {
        v10 = VariantToBuffer(varIn, pv, cb);
        if ( v10 >= 0 )
        {
          v18 = pv + 16;
          v21 = pv + 28;
          v19 = pv + 20;
          v20 = pv + 24;
          for ( i = 0; i < 4; ++i )
          {
            v12 = (&v18)[i];
            if ( *(_DWORD *)v12 )
              *(_DWORD *)v12 = &pv[v17[i]];
          }
        }
        return v10;
      }
    }
    return -2147352557;
  }
  return -2147467259;
}
