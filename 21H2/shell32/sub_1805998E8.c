/*
 * XREFs of sub_1805998E8 @ 0x1805998E8
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802072E4 @ 0x1802072E4 (sub_1802072E4.c)
 *     sub_180599868 @ 0x180599868 (sub_180599868.c)
 */

__int64 __fastcall sub_1805998E8(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        _QWORD *a8)
{
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  int v14; // esi
  void *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  bool v20; // zf
  int v21; // eax

  *a8 = 0LL;
  v12 = sub_180114470(0x58uLL);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 181;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    v12[10] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = sub_1800C69B8((LPVOID *)v13, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      sub_1802072E4(v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        v15 = *(void **)(a2 + 72);
        *((_DWORD *)v13 + 7) = v15 != 0LL ? 77 : -1;
        DeleteObject(v15);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 72);
        *((_DWORD *)v13 + 7) = -1;
        v13[4] = v16;
      }
      v13[5] = *(_QWORD *)(a2 + 32);
      v13[6] = *(_QWORD *)(a2 + 40);
      if ( a6 )
      {
        v17 = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        v17 = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        v17 = sub_180599868(a4);
      }
      *((_DWORD *)v13 + 16) = v17;
      v18 = *(_DWORD *)(a2 + 8);
      if ( (v18 & 0x800) != 0 )
      {
        *((_DWORD *)v13 + 6) = 2048;
        v19 = 2560;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *((_DWORD *)v13 + 6) = 16;
        v19 = 528;
      }
      else
      {
        *((_DWORD *)v13 + 6) = 0;
        v19 = 512;
      }
      v20 = (v18 & 0x200) == 0;
      *((_DWORD *)v13 + 14) = 0;
      v21 = *((_DWORD *)v13 + 6);
      if ( !v20 )
        v21 = v19;
      *((_DWORD *)v13 + 15) = a1;
      *((_DWORD *)v13 + 6) = v21;
      *((_BYTE *)v13 + 68) = byte_1807077F8;
      *a8 = v13;
      *((_BYTE *)v13 + 69) = (a7 & 8) != 0;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
