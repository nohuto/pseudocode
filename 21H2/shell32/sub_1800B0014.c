/*
 * XREFs of sub_1800B0014 @ 0x1800B0014
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 * Callees:
 *     sub_180065F98 @ 0x180065F98 (sub_180065F98.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800B0014(void **a1, unsigned __int64 a2)
{
  void *v3; // rcx
  unsigned int v4; // ebx
  void *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  v4 = 0;
  if ( v3 )
  {
    v11 = 0LL;
    if ( a1[2] )
    {
      do
      {
        v3 = *a1;
        v12 = (_QWORD *)*((_QWORD *)*a1 + v11);
        if ( v12 )
        {
          *v12 = off_1805D53B8;
          sub_18011498C(v12);
          v3 = *a1;
        }
        ++v11;
      }
      while ( v11 < (unsigned __int64)a1[2] );
    }
    CoTaskMemFree(v3);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v6 = CoTaskMemAlloc(8 * a2);
  *a1 = v6;
  if ( v6 )
  {
    memset(v6, 0, 8 * a2);
    a1[1] = (void *)a2;
    v7 = 0LL;
    a1[2] = (void *)a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v8 = sub_180114470(48LL, &unk_180704D38);
        v9 = v8;
        if ( v8 )
        {
          *(_QWORD *)v8 = off_1805D53B8;
          *(_DWORD *)(v8 + 24) = 0;
          *(_DWORD *)(v8 + 28) = 0;
          *(_QWORD *)(v8 + 40) = L"%02d:(%03dx%03d)";
        }
        else
        {
          v9 = 0LL;
        }
        *((_QWORD *)*a1 + v7) = v9;
        if ( !*((_QWORD *)*a1 + v7) )
          break;
        if ( ++v7 >= a2 )
          return v4;
      }
      v4 = -2147024882;
      sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
      sub_180065F98((__int64)a1);
    }
  }
  else
  {
    v4 = -2147024882;
    sub_1800D1940(retaddr, 60LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
  }
  return v4;
}
