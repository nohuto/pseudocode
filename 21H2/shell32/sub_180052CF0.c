/*
 * XREFs of sub_180052CF0 @ 0x180052CF0
 * Callers:
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 *     sub_1805A6E64 @ 0x1805A6E64 (sub_1805A6E64.c)
 * Callees:
 *     sub_180052E04 @ 0x180052E04 (sub_180052E04.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180052CF0(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))sub_180052E04)();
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
        v7 = sub_180114470(104LL, &unk_180704D38);
        v8 = v7;
        if ( v7 )
        {
          *(_QWORD *)v7 = off_1805B49B8;
          *(_QWORD *)(v7 + 24) = off_1805D53B8;
          *(_QWORD *)(v7 + 64) = L"%02d:(%03dx%03d)";
          *(_DWORD *)(v7 + 48) = 0;
          *(_DWORD *)(v7 + 52) = 0;
          *(_QWORD *)(v7 + 72) = 0LL;
          *(_QWORD *)(v7 + 80) = 0LL;
          *(_QWORD *)(v7 + 88) = 0LL;
          *(_QWORD *)(v7 + 96) = 0LL;
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v8;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
      sub_180052E04(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_1800D1940(retaddr, 60LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
  }
  return v5;
}
