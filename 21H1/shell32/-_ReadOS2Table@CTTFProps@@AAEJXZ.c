/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AAEJXZ @ 0x69BBCD7D
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316 (-_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z.c)
 */

int __thiscall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  unsigned int v2; // esi
  signed int v3; // ecx
  __int16 v4; // cx
  unsigned int v5; // ecx
  __int16 v6; // ax
  _WORD v8[16]; // [esp+10h] [ebp-68h] BYREF
  int v9; // [esp+30h] [ebp-48h]
  int v10; // [esp+34h] [ebp-44h]
  __int16 v11; // [esp+38h] [ebp-40h]

  v2 = *((_DWORD *)this + 10);
  if ( v2 > 0x60 )
    return -2147467259;
  v3 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 9), 0, v2, v8);
  if ( v3 < 0 )
    return v3;
  v4 = HIBYTE(v8[0]) | (LOBYTE(v8[0]) << 8);
  switch ( v4 )
  {
    case 0:
      v5 = v2 - 78;
LABEL_11:
      v3 = v5 != 0 ? 0x80004005 : 0;
      goto LABEL_13;
    case 1:
      v5 = v2 - 86;
      goto LABEL_11;
    case 2:
    case 3:
      v5 = v2 - 96;
      goto LABEL_11;
  }
  v3 = -2147467259;
LABEL_13:
  if ( v3 >= 0 )
  {
    v6 = HIBYTE(v8[4]);
    *(_DWORD *)((char *)this + 50) = v9;
    *((_WORD *)this + 24) = v6;
    *(_DWORD *)((char *)this + 54) = v10;
    *((_WORD *)this + 29) = v11;
  }
  return v3;
}
