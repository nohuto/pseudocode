/*
 * XREFs of sub_1800FF038 @ 0x1800FF038
 * Callers:
 *     sub_1800FED20 @ 0x1800FED20 (sub_1800FED20.c)
 *     sub_1800FEDA0 @ 0x1800FEDA0 (sub_1800FEDA0.c)
 *     sub_1800FEDB0 @ 0x1800FEDB0 (sub_1800FEDB0.c)
 *     _iswspace_l @ 0x1800FEDD0 (_iswspace_l.c)
 *     sub_1800FEDF0 @ 0x1800FEDF0 (sub_1800FEDF0.c)
 *     sub_1800FEE10 @ 0x1800FEE10 (sub_1800FEE10.c)
 *     sub_1800FEE30 @ 0x1800FEE30 (sub_1800FEE30.c)
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     sub_1800FF40C @ 0x1800FF40C (sub_1800FF40C.c)
 */

__int64 __fastcall sub_1800FF038(__int64 a1, __int64 a2, BSTR *a3)
{
  _WORD *v5; // rcx
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*(_DWORD *)(a1 + 60) )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( (_WORD)a2 )
  {
    switch ( (unsigned __int16)a2 )
    {
      case 4u:
        v5 = *(_WORD **)(a1 + 80);
        break;
      case 5u:
        v5 = *(_WORD **)(a1 + 136);
        break;
      case 7u:
        v5 = *(_WORD **)(a1 + 144);
        break;
      case 8u:
        v5 = *(_WORD **)(a1 + 104);
        break;
      case 9u:
        v5 = *(_WORD **)(a1 + 96);
        break;
      case 0xAu:
        v5 = *(_WORD **)(a1 + 112);
        break;
      case 0xDu:
        v5 = *(_WORD **)(a1 + 120);
        break;
      default:
        goto LABEL_15;
    }
  }
  else
  {
    v5 = *(_WORD **)(a1 + 88);
  }
  pv = v5;
  if ( v5 && *v5 )
    return (unsigned int)sub_1800AA39C(v5, a3);
LABEL_15:
  v6 = sub_1800FF40C(a1, a2, (unsigned __int16)a2, &pv);
  if ( !v6 )
  {
    v6 = sub_1800AA39C((const OLECHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v6;
}
