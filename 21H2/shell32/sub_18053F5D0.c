/*
 * XREFs of sub_18053F5D0 @ 0x18053F5D0
 * Callers:
 *     sub_18053FC60 @ 0x18053FC60 (sub_18053FC60.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 */

__int64 __fastcall sub_18053F5D0(_QWORD *a1, __int128 *a2, BYTE **a3, LONG *a4)
{
  int v6; // eax
  int v7; // ebx
  bool v8; // zf
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v10 = *a2;
  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  v11 = v6;
  v7 = sub_18002667C(a1, (__int64)&v10, &pvar);
  if ( v7 >= 0 )
  {
    v8 = pvar.vt == 65;
    *a3 = 0LL;
    *a4 = 0;
    if ( v8 )
    {
      *a3 = pvar.bstrblobVal.pData;
      *a4 = pvar.lVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      v7 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
