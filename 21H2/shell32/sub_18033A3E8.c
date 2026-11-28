/*
 * XREFs of sub_18033A3E8 @ 0x18033A3E8
 * Callers:
 *     sub_18032CA68 @ 0x18032CA68 (sub_18032CA68.c)
 * Callees:
 *     sub_180325280 @ 0x180325280 (sub_180325280.c)
 *     sub_180333CDC @ 0x180333CDC (sub_180333CDC.c)
 *     sub_180338944 @ 0x180338944 (sub_180338944.c)
 */

_UNKNOWN **__fastcall sub_18033A3E8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char *a10,
        _QWORD *a11)
{
  _UNKNOWN **result; // rax
  char v12; // bp
  __int64 v16; // r15
  unsigned int v17; // edx
  int v18; // r8d
  int v19; // ecx
  unsigned __int64 v20; // rdi
  bool v21; // zf
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  v12 = 0;
  *a10 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      result = (_UNKNOWN **)GetTickCount64();
      v16 = (__int64)result;
      if ( *(_QWORD *)(a1 + 104) < (unsigned __int64)result )
      {
        if ( sub_180333CDC((_BYTE *)a1) )
        {
          v17 = *(_DWORD *)(a1 + 172);
          v18 = *(_DWORD *)(a1 + 76);
          *(_DWORD *)(a1 + 72) = v18;
          v19 = (int)((double)(int)(v17 - 1) * ((double)a8 / 1000.0));
          if ( v19 < v17 )
          {
            *(_BYTE *)(a1 + 120) = v19 < v18;
            if ( v19 > v18 || v19 < v18 )
            {
              *(_DWORD *)(a1 + 76) = v19;
              if ( v19 <= 0 )
              {
                if ( v19 < v18 )
                {
                  *(_QWORD *)(a1 + 88) = 0LL;
                  *(_QWORD *)(a1 + 96) = 0LL;
                }
              }
              else
              {
                ++*(_QWORD *)(a1 + 88);
              }
              v12 = 1;
              *(_DWORD *)(a1 + 112) = a8;
              *(_DWORD *)(a1 + 116) = 1000;
            }
          }
          v20 = a6;
          result = (_UNKNOWN **)sub_180325280((int)a1 + 208, a2, a3, a4, a5, a6, a7, (_QWORD *)(a1 + 128), a11);
          if ( (int)result >= 0 && *(double *)(a1 + 128) > 0.0 )
          {
            v12 = 1;
            if ( *(int *)(a1 + 76) > 0 )
              ++*(_QWORD *)(a1 + 96);
          }
        }
        else
        {
          result = (_UNKNOWN **)GetTickCount64();
          v20 = a6;
          if ( __PAIR128__(a4, a6) != 0 && result )
          {
            *(_QWORD *)(a1 + 216) = a4;
            *(_QWORD *)(a1 + 224) = a6;
            *(_QWORD *)(a1 + 240) = result;
          }
        }
        *(_QWORD *)(a1 + 104) = v16;
        if ( (a4 || v20) && ++*(_QWORD *)(a1 + 80) == 1LL )
          result = (_UNKNOWN **)sub_180338944(a1);
      }
    }
  }
  v21 = *(_BYTE *)(a1 + 168) == 0;
  *a10 = v12;
  if ( v21 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      *(_BYTE *)(a1 + 168) = 1;
  }
  return result;
}
