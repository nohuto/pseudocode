/*
 * XREFs of sub_1800526B4 @ 0x1800526B4
 * Callers:
 *     sub_1800525D0 @ 0x1800525D0 (sub_1800525D0.c)
 * Callees:
 *     sub_1800527AC @ 0x1800527AC (sub_1800527AC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800526B4(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800527AC(a1);
  v4 = CoTaskMemAlloc(8 * a2);
  v5 = 0;
  *a1 = v4;
  if ( v4 )
  {
    memset(v4, 0, 8 * a2);
    a1[1] = a2;
    v6 = 0LL;
    a1[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = sub_180114470(112LL, &unk_180704D38);
        if ( v7 )
        {
          *(_QWORD *)v7 = off_1805B49A0;
          *(_QWORD *)(v7 + 24) = 0LL;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_QWORD *)(v7 + 40) = 0LL;
          *(_QWORD *)(v7 + 48) = 0LL;
          *(_QWORD *)(v7 + 56) = 0LL;
          *(_QWORD *)(v7 + 64) = 0LL;
          *(_QWORD *)(v7 + 72) = 0LL;
          *(_QWORD *)(v7 + 80) = 0LL;
          *(_DWORD *)(v7 + 88) = 0;
          *(_BYTE *)(v7 + 92) = 0;
          *(_QWORD *)(v7 + 96) = 0LL;
          *(_DWORD *)(v7 + 104) = 0;
          *(_BYTE *)(v7 + 108) = 0;
        }
        else
        {
          v7 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v7;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
      sub_1800527AC(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_1800D1940(retaddr, 60LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
  }
  return v5;
}
