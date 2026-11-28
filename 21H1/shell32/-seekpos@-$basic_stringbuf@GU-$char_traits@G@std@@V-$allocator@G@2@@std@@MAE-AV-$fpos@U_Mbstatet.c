/*
 * XREFs of ?seekpos@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAE?AV?$fpos@U_Mbstatet@@@2@V32@H@Z @ 0x699A2530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::basic_stringbuf<unsigned short>::seekpos(
        _DWORD *this,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD *result; // eax
  unsigned __int64 v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+20h] [ebp-Ch]
  int v14; // [esp+24h] [ebp-8h]

  v12 = a4 + a3;
  v13 = std::basic_streambuf<unsigned short>::gptr(this);
  v8 = std::basic_streambuf<unsigned short>::pptr(this);
  v9 = v8;
  if ( v8 && this[14] < v8 )
    this[14] = v8;
  v14 = std::basic_streambuf<unsigned short>::eback(this);
  if ( v12 > (this[14] - v14) >> 1 || v12 && ((a7 & 1) != 0 && !v13 || (a7 & 2) != 0 && !v9) )
  {
    *a2 = -1;
    a2[1] = -1;
  }
  else
  {
    if ( (a7 & 1) != 0 && v13 )
      std::basic_streambuf<unsigned short>::setg(this, v14, v14 + 2 * v12, this[14]);
    if ( (a7 & 2) != 0 && v9 )
    {
      v10 = std::basic_streambuf<unsigned short>::epptr(this);
      std::basic_streambuf<unsigned short>::setp(this, v14, v14 + 2 * v12, v10);
    }
    *(_QWORD *)a2 = v12;
  }
  result = a2;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  return result;
}
