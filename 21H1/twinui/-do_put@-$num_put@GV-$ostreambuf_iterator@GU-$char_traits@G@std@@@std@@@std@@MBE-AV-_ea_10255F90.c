/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GN@Z @ 0x10255F90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABAPADPADDH@Z @ 0x1025505E (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABAPADPADDH@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 */

int __thiscall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        void *this,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int a6,
        double a7)
{
  unsigned int v7; // esi
  int v8; // edi
  int v9; // ecx
  bool v10; // cc
  int v11; // ebx
  double v12; // st7
  int v13; // edi
  unsigned int v14; // esi
  unsigned int v15; // kr00_4
  unsigned int v16; // edx
  double v17; // st6
  char v18; // cl
  double v19; // st5
  double v20; // st4
  unsigned int v21; // edx
  double v22; // rt1
  double v23; // rt2
  double v24; // st4
  double v25; // st5
  double v26; // st7
  double v27; // st5
  double v28; // rt0
  bool v29; // cf
  double v30; // rt1
  double v31; // st5
  double v32; // st6
  double v33; // st5
  int v34; // edi
  unsigned int v35; // eax
  size_t v37; // [esp-Ch] [ebp-A8h]
  size_t N; // [esp+1Ch] [ebp-80h]
  char Buffer[108]; // [esp+24h] [ebp-78h] BYREF
  _BYTE v41[4]; // [esp+90h] [ebp-Ch] BYREF
  int v42; // [esp+94h] [ebp-8h]

  v7 = a5[6];
  v8 = a5[7];
  v9 = a5[5];
  v42 = (int)a5;
  v10 = v8 <= 0;
  if ( v8 <= 0 )
  {
    if ( __SPAIR64__(v8, v7) <= 0 && (v9 & 0x2000) == 0 )
    {
      v7 = 6;
      v8 = 0;
    }
    v10 = v8 <= 0;
    if ( v8 < 0 )
      goto LABEL_8;
  }
  v11 = 36;
  if ( v10 && v7 <= 0x24 )
LABEL_8:
    v11 = v7;
  v12 = a7;
  v15 = v7 - v11;
  v13 = (__PAIR64__(v8, v7) - v11) >> 32;
  v14 = v7 - v11;
  N = 0LL;
  v16 = 0;
  if ( (v9 & 0x3000) == 0x2000 && 0.5 * a7 != a7 )
  {
    v17 = a7;
    if ( a7 >= 0.0 )
    {
      v18 = 0;
    }
    else
    {
      v18 = 1;
      v17 = -a7;
    }
    v19 = 1.0e35;
    v20 = 1.0e10;
    if ( v17 < 1.0e35 )
    {
      v25 = 1.0e10;
    }
    else
    {
      v21 = 0;
      while ( v21 < 0x1388 )
      {
        v17 = v17 / v20;
        v21 += 10;
        v23 = v20;
        v24 = v19;
        v25 = v23;
        if ( v24 > v17 )
          goto LABEL_19;
        v22 = v24;
        v20 = v25;
        v19 = v22;
      }
      v25 = v20;
LABEL_19:
      LODWORD(N) = v21;
      v16 = 0;
    }
    v26 = v25;
    if ( v17 > 0.0 && v13 >= 0 && (v13 > 0 || v15 >= 0xA) )
    {
      v27 = 1.0e-35;
      while ( v27 >= v17 && v16 < 0x1388 )
      {
        v29 = __CFADD__(v14, -10);
        v14 -= 10;
        v30 = v27;
        v31 = v17;
        v32 = v30;
        v33 = v31 * v26;
        v13 = v29 + v13 - 1;
        v16 += 10;
        if ( v13 <= 0 && (v13 < 0 || v14 < 0xA) )
        {
          v17 = v33;
          break;
        }
        v28 = v33;
        v27 = v32;
        v17 = v28;
      }
      HIDWORD(N) = v16;
    }
    v12 = v17;
    if ( v18 )
      v12 = -v17;
  }
  v34 = v42;
  HIDWORD(v37) = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(
                   (int)this,
                   v41,
                   0,
                   *(_DWORD *)(v42 + 20));
  LODWORD(v37) = 108;
  v35 = _sprintf_s(Buffer, v37, (const char *const)v11, v12);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    (int)this,
    a2,
    a3,
    a4,
    v34,
    a6,
    Buffer,
    N,
    v14,
    v35);
  return a2;
}
