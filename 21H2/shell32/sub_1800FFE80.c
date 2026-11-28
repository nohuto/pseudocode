/*
 * XREFs of sub_1800FFE80 @ 0x1800FFE80
 * Callers:
 *     sub_1800FFD50 @ 0x1800FFD50 (sub_1800FFD50.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

__int64 __fastcall sub_1800FFE80(__int64 a1, _OWORD **a2, unsigned int a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // r14
  int v8; // r8d
  unsigned int v9; // eax
  unsigned int v10; // edx
  _QWORD *v11; // r10
  _QWORD *v12; // r9
  __int64 v13; // rcx

  *(_DWORD *)(a1 + 12) = 0;
  v3 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  v7 = a3;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v8 = sub_1800484CC(a1, 64, 16LL * a3, (_QWORD *)(a1 + 24));
    if ( v8 >= 0 && a3 )
    {
      do
      {
        v9 = *(_DWORD *)(a1 + 16);
        v10 = 0;
        if ( v9 )
        {
          v11 = *a2;
          while ( 1 )
          {
            v12 = (_QWORD *)(*v3 + 16LL * v10);
            v13 = *v11 - *v12;
            if ( *v11 == *v12 )
              v13 = v11[1] - v12[1];
            if ( !v13 )
              break;
            if ( ++v10 >= v9 )
              goto LABEL_10;
          }
        }
        else
        {
LABEL_10:
          if ( v9 < a3 )
            *(_OWORD *)(*v3 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 16))++) = **a2;
        }
        ++a2;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
