/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GO@Z @ 0x10256150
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
  int v12; // edi
  unsigned int v13; // esi
  unsigned int v14; // kr00_4
  unsigned int v15; // edx
  double v16; // st6
  char v17; // cl
  double v18; // st5
  double v19; // st4
  unsigned int v20; // edx
  double v21; // rt0
  double v22; // rt1
  double v23; // st4
  double v24; // st5
  double v25; // st7
  double v26; // st5
  double v27; // rtt
  bool v28; // cf
  double v29; // rt0
  double v30; // st5
  double v31; // st6
  double v32; // st5
  double v33; // st7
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
  v14 = v7 - v11;
  v12 = (__PAIR64__(v8, v7) - v11) >> 32;
  v13 = v7 - v11;
  N = 0LL;
  v15 = 0;
  if ( (v9 & 0x3000) == 0x2000 )
  {
    v16 = a7;
    if ( a7 >= 0.0 )
    {
      v17 = 0;
    }
    else
    {
      v17 = 1;
      v16 = -a7;
    }
    v18 = 1.0e35;
    v19 = 1.0e10;
    if ( v16 < 1.0e35 )
    {
      v24 = 1.0e10;
    }
    else
    {
      v20 = 0;
      while ( v20 < 0x1388 )
      {
        v16 = v16 / v19;
        v20 += 10;
        v22 = v19;
        v23 = v18;
        v24 = v22;
        if ( v23 > v16 )
          goto LABEL_18;
        v21 = v23;
        v19 = v24;
        v18 = v21;
      }
      v24 = v19;
LABEL_18:
      LODWORD(N) = v20;
      v15 = 0;
    }
    v25 = v24;
    if ( v16 > 0.0 && v12 >= 0 && (v12 > 0 || v14 >= 0xA) )
    {
      v26 = 1.0e-35;
      while ( v26 >= v16 && v15 < 0x1388 )
      {
        v28 = __CFADD__(v13, -10);
        v13 -= 10;
        v29 = v26;
        v30 = v16;
        v31 = v29;
        v32 = v30 * v25;
        v12 = v28 + v12 - 1;
        v15 += 10;
        if ( v12 <= 0 && (v12 < 0 || v13 < 0xA) )
        {
          v16 = v32;
          break;
        }
        v27 = v32;
        v26 = v31;
        v16 = v27;
      }
      HIDWORD(N) = v15;
    }
    v33 = v16;
    if ( v17 )
      v33 = -v16;
  }
  else
  {
    v33 = a7;
  }
  v34 = v42;
  HIDWORD(v37) = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(
                   (int)this,
                   v41,
                   76,
                   *(_DWORD *)(v42 + 20));
  LODWORD(v37) = 108;
  v35 = _sprintf_s(Buffer, v37, (const char *const)v11, v33);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    (int)this,
    a2,
    a3,
    a4,
    v34,
    a6,
    Buffer,
    N,
    v13,
    v35);
  return a2;
}
