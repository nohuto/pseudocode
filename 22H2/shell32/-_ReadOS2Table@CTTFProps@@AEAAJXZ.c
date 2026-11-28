/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1800FA284
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800FA360 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800FA7F4 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  unsigned int v1; // ebx
  signed int v3; // ecx
  __int16 v4; // cx
  unsigned int v5; // ebx
  __int16 v6; // ax
  bool v8; // zf
  _WORD v9[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h]
  __int16 v11; // [rsp+58h] [rbp-50h]

  v1 = *((_DWORD *)this + 14);
  if ( v1 > 0x60 )
    return (unsigned int)-2147467259;
  v3 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 13), 0, v1, v9);
  if ( v3 >= 0 )
  {
    v4 = HIBYTE(v9[0]) | (LOBYTE(v9[0]) << 8);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v5 = v1 - 86;
      }
      else if ( v4 == 2 )
      {
        v5 = v1 - 96;
      }
      else
      {
        v8 = v4 == 3;
        v3 = -2147467259;
        if ( !v8 )
        {
LABEL_7:
          if ( v3 >= 0 )
          {
            v6 = v11;
            *(_QWORD *)((char *)this + 66) = v10;
            *((_WORD *)this + 37) = v6;
            *((_WORD *)this + 32) = HIBYTE(v9[4]);
          }
          return (unsigned int)v3;
        }
        v5 = v1 - 96;
      }
    }
    else
    {
      v5 = v1 - 78;
    }
    v3 = v5 != 0 ? 0x80004005 : 0;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
