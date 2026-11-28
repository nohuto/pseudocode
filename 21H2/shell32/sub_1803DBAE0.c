/*
 * XREFs of sub_1803DBAE0 @ 0x1803DBAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

_OWORD *__fastcall sub_1803DBAE0(__int64 a1, __int64 a2)
{
  int v3; // eax
  _OWORD *v4; // rcx
  _OWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (_DWORD)a1 != 3 )
    return (_OWORD *)a2;
  v3 = sub_1800484CC(a1, 64, 0x14uLL, &v6);
  v4 = 0LL;
  if ( v3 >= 0 )
  {
    v4 = v6;
    *v6 = *(_OWORD *)a2;
    *((_DWORD *)v4 + 4) = *(_DWORD *)(a2 + 16);
  }
  return v4;
}
