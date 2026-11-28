/*
 * XREFs of ?seekoff@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAE?AV?$fpos@U_Mbstatet@@@2@_JHH@Z @ 0x699A23C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::basic_stringbuf<unsigned short>::seekoff(_DWORD *this, _DWORD *a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 v13; // kr08_8
  int v14; // eax
  _DWORD *result; // eax
  int v16; // [esp+14h] [ebp-14h]
  int v17; // [esp+18h] [ebp-10h]
  int v18; // [esp+1Ch] [ebp-Ch]
  int v19; // [esp+20h] [ebp-8h]
  int v20; // [esp+24h] [ebp-4h]

  v16 = std::basic_streambuf<unsigned short>::gptr(this);
  v6 = std::basic_streambuf<unsigned short>::pptr(this);
  v7 = v6;
  if ( v6 && this[14] < v6 )
    this[14] = v6;
  v8 = std::basic_streambuf<unsigned short>::eback(this);
  v9 = (this[14] - v8) >> 1;
  v18 = v8;
  if ( !a4 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_18;
  }
  if ( a4 == 1 )
  {
    if ( (a5 & 3) != 3 )
    {
      if ( (a5 & 1) != 0 )
      {
        v12 = v16;
        if ( !v16 && v8 )
          goto LABEL_31;
      }
      else
      {
        if ( (a5 & 2) == 0 || !v7 && v8 )
          goto LABEL_31;
        v12 = v7;
      }
      v9 = (v12 - v8) >> 1;
      goto LABEL_7;
    }
LABEL_31:
    result = a2;
    *a2 = -1;
    a2[1] = -1;
    goto LABEL_32;
  }
  if ( a4 != 2 )
    goto LABEL_31;
LABEL_7:
  v10 = v9;
  v11 = v9 >> 31;
LABEL_18:
  v20 = a3 + v10;
  v13 = a3 + __PAIR64__(v11, v10);
  v17 = (a3 + __PAIR64__(v11, v10)) >> 32;
  if ( a3 + __PAIR64__(v11, v10) > (this[14] - v8) >> 1 || v13 && ((a5 & 1) != 0 && !v16 || (a5 & 2) != 0 && !v7) )
    goto LABEL_31;
  v19 = v8 + 2 * v13;
  if ( (a5 & 1) != 0 && v16 )
    std::basic_streambuf<unsigned short>::setg(this, v8, v8 + 2 * v13, this[14]);
  if ( (a5 & 2) != 0 && v7 )
  {
    v14 = std::basic_streambuf<unsigned short>::epptr(this);
    std::basic_streambuf<unsigned short>::setp(this, v18, v19, v14);
  }
  result = a2;
  *a2 = v20;
  a2[1] = v17;
LABEL_32:
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  result[5] = 0;
  return result;
}
